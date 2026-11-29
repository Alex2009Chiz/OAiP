#ifndef ORDER_H
#define ORDER_H

int checkInt(char *input,int min);
int inputLenArray();
int inputTime() ;
int inputDesiredTime();
int foundLastDesiredTime(int* array, int length,int desiredTime);
int *sortСhoice(int* array, int length);
int foundFirstDesiredTime(int* array, int length,int desiredTime);
int foundCountDesiredTime(int* array, int length, int desiredTime);
int *sortСounting(int* array, int length);
int checkAscending(int* array, int length);
int compareArrays(int* firstArray, int* secondArray, int length);
#endif