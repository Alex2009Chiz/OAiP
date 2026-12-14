#include <stdio.h>
#include <stdlib.h>
#include "order.h"
#include <stdbool.h>
#include <string.h>
char *readString()
{
    char *string;
    string = malloc(501 * sizeof(char));
    if (string != NULL)
    {
        printf("Введите строку: ");
        if (fgets(string, 501, stdin) != NULL)
        {
            string[strcspn(string, "\n")] = '\0';
        }
        else
        {
            free(string);
            string = NULL;
        }
    }
    return string;
}
int foundCycleDuration(char* string_1, char* string_2)
{
    int length_1, length_2, cycleDuration;
    length_1 = strlen(string_1);
    length_2 = strlen(string_2);
    cycleDuration = 0;
    if (length_1 > length_2)
    {
        cycleDuration = length_2;
    }
    else
    {
        cycleDuration = length_1;
    }
    return cycleDuration;
}
int foundFerstDifference(char* string_1, char* string_2)
{
    int index, cycleDuration, i;
    index = -1;
    cycleDuration = foundCycleDuration(string_1, string_2);
    i = 0;
    while (i < cycleDuration && index == -1)
    {
        if (string_1[i] != string_2[i])
        {
            index = i;
        }
        i++;
    }
    if (index == -1 && strlen(string_1) != strlen(string_2))
    {
        index = cycleDuration;
    }
    return index;
}
int foundCommonPrefix(char* string_1, char* string_2)
{
    int cycleDuration, i;
    bool isCorect;
    isCorect = true;
    cycleDuration = foundCycleDuration(string_1, string_2);
    i = 0;
    while (i < cycleDuration && isCorect)
    {
        if (string_1[i] != string_2[i])
        {
            isCorect = false;
        }
        else
        {
            i++;
        }
    }
    return i;
}
int foundCommonSuffix(char* string_1, char* string_2)
{
    int length_1, length_2, count;
    bool isCorect;
    length_1 = strlen(string_1);
    length_2 = strlen(string_2);
    count = 0;
    isCorect = true;
    while (count < length_1 && count < length_2 && isCorect)
    {
        if (string_1[length_1 - count - 1] != string_2[length_2 - count - 1])
        {
            isCorect = false;
        }
        else
        {
            count++;
        }
    }
    return count;
}
int foundCountDifference(char* string_1, char* string_2)
{
    int length_1, length_2, cycleDuration, count;
    length_1 = strlen(string_1);
    length_2 = strlen(string_2);
    count = 0;
    cycleDuration = foundCycleDuration(string_1, string_2);
    for (int i = 0; i < cycleDuration; i++)
    {
        if (string_1[i] != string_2[i])
        {
            count++;
        }
    }
    if (length_1 > length_2)
    {
        count = count + length_1 - length_2;
    }
    else
    {
        count = count + length_2 - length_1;
    }
    return count;
}
