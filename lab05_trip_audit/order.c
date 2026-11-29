#include <stdio.h>
#include <stdlib.h>
#include "order.h"
#include <stdbool.h>
int checkInt(char *input)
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
    } while (isIncorrect);
    return number;
}
int inputLenArray()
{
    int lengthArray;
    bool isIncorrect;
    do
    {
        lengthArray = checkInt("Введите количество температур: \n");
        isIncorrect = false;
        if (lengthArray < 1 || lengthArray > MAX_ARRAY_LENGTH)
        {
            isIncorrect = true;
            printf("Длина массива должна быть от 1 до %d:\n", MAX_ARRAY_LENGTH);
        }
    } while (isIncorrect);
    return lengthArray;
}
int inputTemperatura()
{
    int temperatura;
    temperatura = checkInt("Введите температуру: \n");
    return temperatura;
}
int inputCriticalLevel()
{
    int criticalLevel;
    criticalLevel = checkInt("Введите критический уровень: \n");
    return criticalLevel;
}
int foundMaxTemperatura(int* array, int length)
{
    int maxTemperatura;
    maxTemperatura = array[0];
    for (int i = 1; i < length; i++)
    {
        if (maxTemperatura < array[i])
        {
            maxTemperatura = array[i];
        }
    }
    return maxTemperatura;
}
double foundMidSum(int* array, int length)
{
    double midSum;
    int sum;
    sum = array[0];
    for (int i = 1; i < length; i++)
    {
        sum += array[i];
    }
    midSum = (double)sum / length;
    return midSum;
}
int foundFirstCriticalLevel(int* array, int length, int criticalLevel)
{
    int index;
    int i;
    index = -1;
    i = 0;
    while (i < length && index < 0)
    {
        if (criticalLevel <= array[i])
        {
            index = i;
        }
        i++;
    }
    return index;
}
int foundCoundCriticalLevel(int* array, int length, int criticalLevel)
{
    int count;
    count = 0;
    for (int i = 0; i < length; i++)
    {
        if (criticalLevel <= array[i])
        {
            count++;
        }
    }
    return count;
}
int* createSafeArray(int* array, int length, int coundCriticalLevel, int criticalLevel)
{
    int* safeArray;
    int count;
    count = 0;
    safeArray = malloc((length - coundCriticalLevel) * sizeof(int));
    for (int i = 0; i < length; i++)
    {
        if (criticalLevel > array[i])
        {
            safeArray[count] = array[i];
            count++;
        }
    }
    return safeArray;
}
void insertTemperatura(int **array, int *lengthArray)
{
    int newTemperatura;
    int position;
    int i;
    newTemperatura = inputTemperatura();
    do
    {
        position = checkInt("Введите позицию вставки: ");
        if (position < 0 || position > *lengthArray)
        {
            printf("Ошибка: позиция должна быть от 0 до %d!\n", *lengthArray);
        }
    } while (position < 0 || position > *lengthArray);
    *array = realloc(*array, (*lengthArray + 1) * sizeof(int));
    for (i = *lengthArray; i > position; i--)
    {
        (*array)[i] = (*array)[i - 1];
    }
    (*array)[position] = newTemperatura;
    (*lengthArray)++;
    printf("\nЗамер успешно вставлен.\n");
}
void deleteTemperatura(int *array, int *lengthArray)
{
    int position;
    int i;
    if (*lengthArray > 1)
    {
        do
        {
            position = checkInt("Введите индекс удаляемого замера: ");
            if (position < 0 || position >= *lengthArray)
            {
                printf("Ошибка: индекс должен быть от 0 до %d!\n", *lengthArray - 1);
            }
        } while (position < 0 || position >= *lengthArray);
        for (i = position; i < *lengthArray - 1; i++)
        {
            array[i] = array[i + 1];
        }
        (*lengthArray)--;
        printf("\nЗамер успешно удалён.\n");
    }
    else
    {
        printf("\nНельзя удалить последний замер.\n");
    }
}