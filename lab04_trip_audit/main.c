#include <stdio.h>
#include <windows.h>
#include <stdbool.h>
double checkDouble(char *input,double const MIN)
{
    double number = 0;
    bool isIncorrect;
    do
    {
        printf("%s", input);
        isIncorrect = false;
        if (scanf("%lf", &number) != 1)
        {
            isIncorrect = true;
            while (getchar() != '\n' && !feof(stdin)){}
            printf("Ошибка: необходимо ввести число!\n");
        }
        if (number < MIN) {
            printf("Ошибка: число должно быть не меньше %.2f!\n", MIN);
            isIncorrect = true;
        }
    } while (isIncorrect);
    return number;
}
double calculateAvailableCharge(double capacity, double charge)
{
    return capacity * charge / 100.0;
}
double calculateActiveNeed(double screenHours, double activeRate)
{
    return screenHours * activeRate;
}
double calculateStandbyNeed(double standbyHours, double standbyRate)
{
    return standbyHours * standbyRate;
}
double calculateRemaining(double available, double activeNeed, double standbyNeed)
{
    return available - activeNeed - standbyNeed;
}
double calculateReservePercent(double remaining, double capacity)
{
    return remaining / capacity * 100.0;
}
double calculateEstimatedHours(double available, double activeRate, double standbyRate)
{
    return available / ((activeRate + standbyRate) / 2.0);
}
const char* determineStatus(double remaining, double reservePercent, double screenHours)
{
    const char* status;
    if (remaining < 0)
    {
        status = "NOT_ENOUGH";
    }
    else if (reservePercent < 10)
    {
        status = "LOW_RESERVE";
    }
    else if (screenHours > 6)
    {
        status = "LONG_SESSION";
    }
    else
    {
        status = "ENOUGH";
    }
    return status;
}
int main(void)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    double capacity;
    double charge;
    double screenHours;
    double activeRate;
    double standbyHours;
    double standbyRate;
    double available;
    double activeNeed;
    double standbyNeed;
    double remaining;
    double reservePercent;
    double estimatedHours;
    const char* status;
    printf("Программа прогнозирует заряд смартфона\n");
    capacity=checkDouble("Введите емкость аккумулятора (мА*ч): ",1);
    do {
        charge = checkDouble("Введите текущий заряд (%): ", 0);
        if (charge >= 100)
        {
            printf("Ошибка: заряд должен быть меньше 100%%!\n");
        }
    } while (charge >= 100);
    screenHours=checkDouble("Введите время работы экрана (ч): ",0);
    standbyHours=checkDouble("Введите время ожидания (ч): ",0);
    do {
        activeRate = checkDouble("Введите расход при активном использовании (мА): ", 0);
        standbyRate = checkDouble("Введите расход в режиме ожидания (мА): ", 0);
        if (activeRate + standbyRate <= 0)
        {
            printf("Ошибка: суммарный расход аккумулятора должен быть больше нуля!\n");
        }
    } while (activeRate + standbyRate <= 0);
    available = calculateAvailableCharge(capacity, charge);
    activeNeed = calculateActiveNeed(screenHours, activeRate);
    standbyNeed = calculateStandbyNeed(standbyHours, standbyRate);
    remaining = calculateRemaining(available, activeNeed, standbyNeed);
    reservePercent = calculateReservePercent(remaining, capacity);
    estimatedHours = calculateEstimatedHours(available, activeRate, standbyRate);
    status = determineStatus(remaining, reservePercent, screenHours);
    printf("\nРезультаты расчета:\n");
    printf("Доступный заряд: %.2f мА*ч\n", available);
    printf("Расход при активном использовании: %.2f мА*ч\n", activeNeed);
    printf("Расход в режиме ожидания: %.2f мА*ч\n", standbyNeed);
    printf("Остаток заряда: %.2f мА*ч\n", remaining);
    printf("Процент остатка: %.2f%%\n", reservePercent);
    printf("Примерное время работы: %.2f ч\n", estimatedHours);
    printf("Результат: %s\n", status);
    return 0;
}
