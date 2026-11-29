#include <stdio.h>
#include <stdlib.h>
#include "order.h"
#include <windows.h>

int main(void)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    int lengthArray, DesiredTime, index, count;
    int firstIndex, lastIndex;
    int *array;
    int *newArrayByCountingSort;
    int *newArrayByChoiseSort;
    lengthArray = inputLenArray();
    array = malloc(lengthArray * sizeof(int));
    newArrayByCountingSort = malloc(lengthArray * sizeof(int));
    newArrayByChoiseSort = malloc(lengthArray * sizeof(int));
    for (int i = 0; i < lengthArray; i++)
    {
        array[i] = inputTime();
        newArrayByChoiseSort[i] = array[i];
    }
    DesiredTime = inputDesiredTime();
    printf("\nИсходный массив:\n");
    for (int i = 0; i < lengthArray; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
    sortСhoice(newArrayByChoiseSort, lengthArray);
    if (!checkAscending(newArrayByChoiseSort, lengthArray))
    {
        printf("Произошла ошибка при сортировке выбором!\n");
    }
    else
    {
        printf("\nМассив после сортировки выбором:\n");
        for (int i = 0; i < lengthArray; i++)
        {
            printf("%d ", newArrayByChoiseSort[i]);
        }
        printf("\n");
    }
    newArrayByCountingSort = sortСounting(array, lengthArray);
    if (!checkAscending(newArrayByCountingSort, lengthArray))
    {
        printf("Произошла ошибка при сортировке подсчётом!\n");
    }
    else
    {
        printf("\nМассив после сортировки подсчётом:\n");
        for (int i = 0; i < lengthArray; i++)
        {
            printf("%d ", newArrayByCountingSort[i]);
        }
        printf("\n");
    }
    if (compareArrays(newArrayByChoiseSort,newArrayByCountingSort,lengthArray))
    {
        printf("\nРезультаты сортировок совпадают.\n");
    }
    else
    {
        printf("\nРезультаты сортировок не совпадают!\n");
    }
    index = foundLastDesiredTime(array, lengthArray, DesiredTime);
    if (index >= 0)
    {
        printf("Последняя позиция T в исходном массиве: %d\n", index);

        firstIndex = foundFirstDesiredTime(newArrayByChoiseSort,lengthArray,DesiredTime);
        lastIndex = foundLastDesiredTime(newArrayByChoiseSort,lengthArray,DesiredTime);
        printf("\nПервая позиция T после сортировки: %d\n", firstIndex);
        printf("Последняя позиция T после сортировки: %d\n", lastIndex);
        count = foundCountDesiredTime(newArrayByChoiseSort,lengthArray,DesiredTime);
        printf("Количество совпадений: %d\n", count);
    }
    else
    {
        printf("\nИскомое время T отсутствует в массиве.\n");

    }
    free(newArrayByCountingSort);
    free(newArrayByChoiseSort);
    free(array);
    return 0;
}
