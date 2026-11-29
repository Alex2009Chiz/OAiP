#include <stdio.h>
#include <stdlib.h>
#include "order.h"
#include <stdbool.h>

int checkInt(char *input,int min)
{
    int number = 0;
    bool isIncorrect;
    do
    {
        printf("%s", input);
        isIncorrect = false;
        if (scanf("%d", &number) != 1)
        {
            isIncorrect = true;
            while (getchar() != '\n' && !feof(stdin)){}
            printf("Ошибка: необходимо ввести целое число!\n");
        }
        if (number < min) {
            isIncorrect = true;
            printf("Число дожно быть больше %d\n", min);
        }
    } while (isIncorrect);
    return number;
}

int inputLenArray() {
    int lengthArray;
    lengthArray = checkInt("Введите количество времён: ",1);
    return lengthArray;
}

int inputTime() {
    int time;
    time = checkInt("Введите время: ",0);
    return time;
}
int inputDesiredTime() {
    int desiredTime;
    desiredTime = checkInt("Введите искомое время: ",0);
    return desiredTime;
}

int foundLastDesiredTime(int* array, int length, int desiredTime)
{
    int index = -1;
    int i = length - 1;

    while (i >= 0 && index == -1)
    {
        if (array[i] == desiredTime)
        {
            index = i;
        }
        i--;
    }
    return index;
}

int foundFirstDesiredTime(int* array, int length, int desiredTime)
{
    int index = -1;
    int i = 0;
    while (i < length && index == -1)
    {
        if (array[i] == desiredTime)
        {
            index = i;
        }
        i++;
    }

    return index;
}

int *sortСhoice(int* array, int length) {
    int min,index;
    for (int i = 0; i < length-1; i++) {
        min = array[i];
        index =i;
        for (int j = i+1; j < length; j++) {
            if (min > array[j]) {
                min = array[j];
                index = j;
            }
        }
        array[index] = array[i];
        array[i] = min;
    }
    return array;
}

int foundCountDesiredTime(int* array, int length, int desiredTime) {
    int count;
    count = 0;
    for (int i = 0; i < length; i++) {
        if (desiredTime == array[i]) {
            count++;
        }
    }
    return count;
}
int *sortСounting(int* array, int length) {
    int index;
    int* newArray;
    newArray= calloc(length, sizeof(int));;
    for (int i = 0; i < length; i++) {
        index = 0;
        for (int j = 0; j < length; j++) {
            if (array[i] > array[j]) {
                index++;
            }
        }
        while (newArray[index] != 0) {
            index++;
        }
        newArray[index] = array[i];
    }
    return newArray;
}

int checkAscending(int* array, int length)
{
    bool isCorect;
    isCorect = true;
    for (int i = 0; i < length - 1; i++)
    {
        if (array[i] > array[i + 1])
        {
            isCorect=false;
        }
    }
    return isCorect;
}

int compareArrays(int* firstArray, int* secondArray, int length)
{
    bool isCorect;
    isCorect = true;
    for (int i = 0; i < length; i++)
    {
        if (firstArray[i] != secondArray[i])
        {
            isCorect =false;
        }
    }
    return isCorect;
}
