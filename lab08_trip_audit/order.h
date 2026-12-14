#ifndef ORDER_H
#define ORDER_H
#define MAX_SIZE 10
int checkInt(char *input, int min, int max);
void fillMatrix(int A[MAX_SIZE][MAX_SIZE], int n);
int buildMatrixB(int A[MAX_SIZE][MAX_SIZE],int B[MAX_SIZE][MAX_SIZE],int n,int *count);
void printMatrix(int matrix[MAX_SIZE][MAX_SIZE], int n);
void calculateRowSums(int A[MAX_SIZE][MAX_SIZE], int n);
void calculateColumnSums(int A[MAX_SIZE][MAX_SIZE], int n);
void findMaximum(int A[MAX_SIZE][MAX_SIZE], int n,int *maximum,int *maxRow, int *maxColumn);
void calculateDiagonalSums(int A[MAX_SIZE][MAX_SIZE],int n,int *mainSum,int *secondarySum);
int compareMatrices(int A[MAX_SIZE][MAX_SIZE],int B[MAX_SIZE][MAX_SIZE],int n);
#endif
