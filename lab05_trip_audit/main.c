#include <stdio.h>
#include <stdlib.h>
#include "order.h"
#include <windows.h>
int main(void)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    int lengthArray;
    int criticalLevel;
    int maxTemperatura;
    int firstCriticalIndex;
    int countCriticalLevel;
    double midSum;
    int *array;
    int *safeArray;
    int safeLength;
    int choice;
    lengthArray = inputLenArray();
    criticalLevel = inputCriticalLevel();
    array = malloc(lengthArray * sizeof(int));
    for (int i = 0; i < lengthArray; i++)
    {
        array[i] = inputTemperatura();
    }
    printf("\nИсходный массив температур:\n");
    for (int i = 0; i < lengthArray; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
    printf("\nВыберите действие:\n");
    printf("1 - Вставить замер\n");
    printf("2 - Удалить замер\n");
    printf("0 - Не изменять массив\n");
    do
    {
        choice = checkInt("Ваш выбор: ");
        if (choice < 0 || choice > 2)
        {
            printf("Ошибка: выберите 0, 1 или 2!\n");
        }
    } while (choice < 0 || choice > 2);
    if (choice == 1)
    {
        if (lengthArray < MAX_ARRAY_LENGTH)
        {
            insertTemperatura(&array, &lengthArray);
        }
        else
        {
            printf("\nМассив заполнен. Вставка невозможна.\n");
        }
    }
    else if (choice == 2)
    {
        deleteTemperatura(array, &lengthArray);
    }
    printf("\nМассив температур после изменения:\n");
    for (int i = 0; i < lengthArray; i++)
    {
        printf("%d ", array[i]);
    }
    maxTemperatura = foundMaxTemperatura(array, lengthArray);
    midSum = foundMidSum(array, lengthArray);
    firstCriticalIndex = foundFirstCriticalLevel(array, lengthArray, criticalLevel);
    countCriticalLevel = foundCoundCriticalLevel(array, lengthArray, criticalLevel);
    printf("\n\nСредняя температура: %.2lf\n", midSum);
    printf("Максимальная температура: %d\n", maxTemperatura);
    if (firstCriticalIndex != -1)
    {
        printf("Первое критическое значение: %d\n", array[firstCriticalIndex]);
        printf("Индекс первого критического значения: %d\n", firstCriticalIndex);
    }
    else
    {
        printf("Критических температур нет\n");
    }
    printf("Количество критических температур: %d\n", countCriticalLevel);
    safeLength = lengthArray - countCriticalLevel;
    safeArray = createSafeArray(array, lengthArray, countCriticalLevel, criticalLevel);
    printf("\nМассив безопасных температур:\n");
    if (safeLength > 0)
    {
        for (int i = 0; i < safeLength; i++)
        {
            printf("%d ", safeArray[i]);
        }
    }
    else
    {
        printf("Безопасных температур нет");
    }
    printf("\n");
    free(array);
    free(safeArray);
    return 0;
}