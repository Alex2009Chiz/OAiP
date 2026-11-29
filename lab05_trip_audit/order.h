#ifndef ORDER_H
#define ORDER_H
#define MAX_ARRAY_LENGTH 100
int checkInt(char *input);
int inputLenArray();
int inputTemperatura();
int inputCriticalLevel();
int foundMaxTemperatura(int* array, int length);
double foundMidSum(int* array, int length);
int foundFirstCriticalLevel(int* array, int length, int criticalLevel);
int foundCoundCriticalLevel(int* array, int length, int criticalLevel);
int* createSafeArray(int* array, int length, int coundCriticalLevel, int criticalLevel);
void insertTemperatura(int **array, int *lengthArray);
void deleteTemperatura(int *array, int *lengthArray);
#endif