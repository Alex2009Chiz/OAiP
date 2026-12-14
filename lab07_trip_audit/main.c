
#include <stdio.h>
#include <stdlib.h>
#include "order.h"
#include <windows.h>
void printResults(char* string_1, char* string_2)
{
    int cycleDuration, firstDifference, commonPrefix, commonSuffix, countDifference;
    cycleDuration = foundCycleDuration(string_1, string_2);
    firstDifference = foundFerstDifference(string_1, string_2);
    commonPrefix = foundCommonPrefix(string_1, string_2);
    commonSuffix = foundCommonSuffix(string_1, string_2);
    countDifference = foundCountDifference(string_1, string_2);
    printf("\nПервая строка: %s\n", string_1);
    printf("Вторая строка: %s\n", string_2);
    if (firstDifference ==-1) {
        printf("Строки равны\n");
    }else {
        printf("Индекс первого различия: %d\n", firstDifference);
    }

    printf("Длина общего префикса: %d\n", commonPrefix);
    printf("Длина общего суффикса: %d\n", commonSuffix);
    printf("Количество различающихся символов: %d\n", countDifference);
}
int main()
{
    char *string_1, *string_2;
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    string_1 = readString();
    string_2 = readString();
    if (string_1 != NULL && string_2 != NULL)
    {
        printResults(string_1, string_2);
    }
    else
    {
        printf("Ошибка выделения памяти или чтения строки.\n");
    }
    free(string_1);
    free(string_2);
    return 0;
}
