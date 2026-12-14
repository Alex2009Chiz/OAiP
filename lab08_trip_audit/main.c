
#include <stdio.h>
#include <windows.h>
#include "order.h"
int main(void)
{
    int A[MAX_SIZE][MAX_SIZE];
    int B[MAX_SIZE][MAX_SIZE];
    int originalA[MAX_SIZE][MAX_SIZE];
    int n, L, count;
    int maximum, maxRow, maxColumn;
    int mainSum, secondarySum;
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    n = checkInt("Введите размер матрицы n (1-10): ", 1, MAX_SIZE);
    fillMatrix(A, n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            originalA[i][j] = A[i][j];
        }
    }
    printf("\nМатрица A:\n");
    printMatrix(A, n);
    L = buildMatrixB(A, B, n, &count);
    printf("\nМатрица B:\n");
    printMatrix(B, n);
    printf("\nНомер внутреннего слоя L: %d\n", L);
    printf("Количество ячеек внутреннего слоя: %d\n", count);
    calculateRowSums(A, n);
    calculateColumnSums(A, n);
    findMaximum(A, n, &maximum, &maxRow, &maxColumn);
    printf("\nМаксимальный элемент A: %d\n", maximum);
    printf("Координаты: [%d][%d]\n", maxRow, maxColumn);
    calculateDiagonalSums(A, n, &mainSum, &secondarySum);
    printf("\nСумма главной диагонали: %d\n", mainSum);
    printf("Сумма побочной диагонали: %d\n", secondarySum);
    printf("\nПроверка сохранности матрицы A:\n");
    if (compareMatrices(A, originalA, n))
    {
        printf("Матрица A не изменилась.\n");
    }
    else
    {
        printf("Матрица A была изменена.\n");
    }
    return 0;
}
