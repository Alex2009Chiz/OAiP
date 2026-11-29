#include <stdio.h>
int main(void)
{
    const int maxSum = 24;
    const int maxComposition = 504;
    int minNumber, countAgree, countDisagree;
    int D, S, P, sum, number, composition, a, b, c;
    int countIterations, countDistinct;
    minNumber = 0;
    countAgree = 0;
    countDisagree = 0;
    countIterations = 0;
    countDistinct = 0;
    printf("Enter D, S, P: ");
    if (scanf("%d %d %d", &D, &S, &P) != 3 ||
        D <= 0 || S < 0 || S > maxSum ||
        P < 0 || P > maxComposition)
    {
        printf("Incorrect input. D must be positive, 0 <= S <= 24, 0 <= P <= 504.\n");
        return 0;
    }
    for (int i = 1; i < 10; i++)
    {
        a = i;

        for (int j = 0; j < 10; j++)
        {
            b = j;

            if (a == b)
            {
                countDisagree += 10;
                continue;
            }

            for (int k = 0; k < 10; k++)
            {
                countIterations++;
                c = k;
                if (a == c || b == c)
                {
                    countDisagree++;
                    continue;
                }
                countDistinct++;
                sum = a + b + c;
                composition = a * b * c;
                number = a * 100 + b * 10 + c;

                if (number % D == 0 &&
                    sum == S && composition == P)
                {
                    printf("Suitable code: %d\n", number);
                    countAgree++;

                    if (minNumber == 0 ||
                        number < minNumber)
                    {
                        minNumber = number;
                    }
                }
            }
        }
    }

    if (countAgree > 0)
    {
        printf("Minimum code: %d\n", minNumber);
    }
    else
    {
        printf("No suitable codes found.\n");
    }

    printf("Rejected combinations with repeated digits: %d\n",
           countDisagree);
    printf("Number of suitable codes: %d\n", countAgree);
    printf("Inner loop body iterations: %d\n", countIterations);
    printf("Combinations with distinct digits: %d\n", countDistinct);
    return 0;
}
