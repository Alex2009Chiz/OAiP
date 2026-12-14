#include <stdio.h>
#include <stdbool.h>
#include "order.h"
int checkInt(char *input, int min, int max)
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
            while (getchar() != '\n' && !feof(stdin))
            {
            }
            printf("Ошибка: необходимо ввести целое число!\n");
        }
        else if (number < min || number > max)
        {
            isIncorrect = true;
            printf("Ошибка: число должно быть от %d до %d!\n", min, max);
        }
    } while (isIncorrect);
    return number;
}
void fillMatrix(int A[MAX_SIZE][MAX_SIZE], int n)
{
    int i, j, minDistance;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            minDistance = i;
            if (j < minDistance)
            {
                minDistance = j;
            }
            if (n - 1 - i < minDistance)
            {
                minDistance = n - 1 - i;
            }
            if (n - 1 - j < minDistance)
            {
                minDistance = n - 1 - j;
            }
            A[i][j] = 1 + minDistance;
        }
    }
}
int buildMatrixB(int A[MAX_SIZE][MAX_SIZE], int B[MAX_SIZE][MAX_SIZE], int n, int *count)
{
    int i, j, L;
    L = (n + 1) / 2;
    *count = 0;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (A[i][j] == L)
            {
                B[i][j] = A[i][j];
                (*count)++;
            }
            else
            {
                B[i][j] = 0;
            }
        }
    }
    return L;
}
void printMatrix(int matrix[MAX_SIZE][MAX_SIZE], int n)
{
    int i, j;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
}
void calculateRowSums(int A[MAX_SIZE][MAX_SIZE], int n)
{
    int i, j, sum;
    printf("\nСуммы строк A:\n");
    for (i = 0; i < n; i++)
    {
        sum = 0;
        for (j = 0; j < n; j++)
        {
            sum += A[i][j];
        }
        printf("Строка %d: %d\n", i + 1, sum);
    }
}
void calculateColumnSums(int A[MAX_SIZE][MAX_SIZE], int n)
{
    int i, j, sum;
    printf("\nСуммы столбцов A:\n");
    for (j = 0; j < n; j++)
    {
        sum = 0;
        for (i = 0; i < n; i++)
        {
            sum += A[i][j];
        }
        printf("Столбец %d: %d\n", j + 1, sum);
    }
}
void findMaximum(int A[MAX_SIZE][MAX_SIZE], int n, int *maximum, int *maxRow, int *maxColumn)
{
    int i, j;
    *maximum = A[0][0];
    *maxRow = 0;
    *maxColumn = 0;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (A[i][j] > *maximum)
            {
                *maximum = A[i][j];
                *maxRow = i;
                *maxColumn = j;
            }
        }
    }
}
void calculateDiagonalSums(int A[MAX_SIZE][MAX_SIZE], int n, int *mainSum, int *secondarySum)
{
    int i;
    *mainSum = 0;
    *secondarySum = 0;
    for (i = 0; i < n; i++)
    {
        *mainSum += A[i][i];
        *secondarySum += A[i][n - 1 - i];
    }
}
int compareMatrices(int A[MAX_SIZE][MAX_SIZE], int B[MAX_SIZE][MAX_SIZE], int n)
{
    int i, j;
    int isEqual = 1;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (A[i][j] != B[i][j])
            {
                isEqual = 0;
            }
        }
    }
    return isEqual;
}
