#include <stdio.h>
#include <math.h>
#include <stdbool.h>
#define DOMAIN_EPS 1e-9
#define EPS 1e-4
#define MAX_ITERATIONS 100000
int main(void)
{
    const double NUMBER= 1.0/3.0;
    double term,eToPower,partFormula,naturalLogarithm,zet,Formula,a, b, h, n, y, z,x,sumY,minY,maxY;
    int i,validCountY,invalidCountY,count,IterationA;
    bool isInCorect;
    isInCorect=false;
    IterationA=0;
    invalidCountY=0;
    validCountY=0;
    sumY=0;
    i=0;
    x=0;
    term = 1;
    eToPower=1;
    partFormula=0;
    Formula=0;
    naturalLogarithm=0;
    zet=0;
    count=1;
    while (!isInCorect)
    {

        printf("Enter a, b, h and z:\n");

        if (scanf("%lf %lf %lf %lf", &a, &b, &h, &z) != 4)
        {
            printf("ERROR. Wrong input\n");
            return 1;
        }
        else if (b < a)
        {
            printf("Invalid range, please try again\n");
        }
        else if (!(h > 0.0))
        {
            printf("Invalid value of h, please try again\n");
        }
        else
        {
            n = floor((b - a) / h) + 1;

            if (!(n >= 1.0 && n <= 1000.0))
            {
                printf("Value of n invalid, please enter new values\n\n");
            }
            else
            {
                isInCorect = true;
            }
        }
    }
    printf("\nPart A\n");

    n = floor((b - a) / h) + 1;

    for (i = 0; i < n; i++)
    {
        term = 1;
        eToPower=1;
        partFormula=0;
        Formula=0;
        naturalLogarithm=0;
        zet=0;
        count=1;
        IterationA=0;
        x = a + i * h;
        if (fabs(x) > DOMAIN_EPS)
        {
            while (fabs(term) > EPS &&
                IterationA<MAX_ITERATIONS) {
                term = (term * (x*2)) / count;
                eToPower = eToPower + term;
                count++;
                IterationA++;
            }
            IterationA=0;
            count=0;
            partFormula=eToPower-((x+NUMBER)/x);
            zet=(double)(fabs(partFormula)-1)/(fabs(partFormula)+1);
            term=zet;
            while (fabs(term) > EPS&&
                IterationA<MAX_ITERATIONS) {
                naturalLogarithm =naturalLogarithm+ term / (2 * count + 1);
                term =term* zet * zet;
                count++;
                IterationA++;
            }
            IterationA=0;
            count=1;
            naturalLogarithm=naturalLogarithm*2.0/3.0;
            term=1;
            eToPower=1;
            while (fabs(term) > EPS&&
                IterationA<MAX_ITERATIONS) {
                term = (term * naturalLogarithm) / count;
                eToPower = eToPower + term;
                count++;
                IterationA++;
            }
            if (partFormula<0) {
                Formula=-eToPower+(2/(x*x*x)*cos(2.5*x));
                y = Formula;
            }
            else {
                Formula=eToPower+(2/(x*x*x)*cos(2.5*x));
                y = Formula;
            }
            if (isfinite(y))
            {
                printf("x = %.3f, y = %.6f\n", x, y);
                sumY += y;
                validCountY++;
                if (validCountY == 1.0)
                {
                    minY = y;
                    maxY = y;
                }
                if (y < minY)
                {
                    minY = y;
                }
                if (y > maxY)
                {
                    maxY = y;
                }
            }
            else
            {
                printf("x = %.3f - UNDEFINED\n", x);
                invalidCountY++;
            }
        }
        else
        {
            printf("x = %.3f - UNDEFINED\n", x);
            invalidCountY++;
        }
    }
    printf("\nStatistics:\n");
    printf("valid_count_y = %d\n", validCountY);
    printf("invalid_count_y = %d\n", invalidCountY);
    if (validCountY > 0.0)
    {
        printf("min_y = %.3f\n", minY);
        printf("max_y = %.3f\n", maxY);
        printf("average_y = %.3f\n", sumY / validCountY);
    }
    else
    {
        printf("No valid function values\n");
        printf("Average does not exist\n");
    }
    printf("\nPart B\n");

    if (z > -1.0 && isfinite(z))
    {
        double TermB, SumB, ExactB, ErrorB;
        int IterationB, K;
        bool IsConverged;
        TermB = z;
        SumB = 0.0;
        IterationB = 0;
        K = 1;
        IsConverged = false;
        while (fabs(TermB) > EPS &&
               IterationB < MAX_ITERATIONS)
        {
            SumB += TermB;
            IterationB++;
            TermB = -TermB * z * K / (K + 1);
            K++;
        }
        if (fabs(TermB) <= EPS)
        {
            IsConverged = true;
        }
        ExactB = log1p(z);
        ErrorB = fabs(SumB - ExactB);
        printf("z = %.6f\n", z);
        printf("eps = %.6f\n", EPS);
        printf("Approximate value = %.10f\n", SumB);
        printf("Math library value = %.10f\n", ExactB);
        printf("Absolute error = %.10f\n", ErrorB);
        printf("N = %d\n", IterationB);
        if (IsConverged)
        {
            printf("Convergence: completed\n");
        }
        else
        {
            printf("Convergence: iteration limit reached\n");
        }
    }
    else
    {
        printf("ERROR: z must be greater than -1\n");
    }
    printf("\nLevel 7: dependence on eps\n");
    printf("%-8s %-14s %-14s %-12s %s\n",
           "eps", "approx", "log1p(z)", "abs_diff", "N");
    double eps_l = 1e-2;
    const double ExactB = log1p(z);
    int N_e2 = 0, N_e3 = 0, N_e4 = 0;
    if (z > -1.0 && isfinite(z)) {
        for (int j = 0; j < 3; j++)
        {
            double term_l = z;
            double sum_l = 0.0;
            int k_l = 0;
            while (fabs(term_l) > eps_l && k_l < MAX_ITERATIONS)
            {
                sum_l += term_l;
                k_l++;
                term_l = -term_l * z * k_l / (k_l + 1);
            }
            if (j == 0)
            {
                N_e2 = k_l;
            }
            else if (j == 1)
            {
                N_e3 = k_l;
            }
            else
            {
                N_e4 = k_l;
            }
            if (k_l >= MAX_ITERATIONS && fabs(term_l) > eps_l)
            {
                printf("%-8g iteration limit exceeded, convergence not reached\n",
                       eps_l);
            }
            else
            {
                printf("%-8g %-14.8f %-14.8f %-12.3e %d\n",
                       eps_l, sum_l, ExactB, fabs(sum_l - ExactB), k_l);
            }
            eps_l /= 10.0;
        }
    }else {
        printf("ERROR: z must be greater than -1\n");
    }
    printf("\nLevel 9: dependence on eps\n");
    double x_accum = a;
    for (i = 0; i < 100000; i++) {
        x_accum += h;
    }
    printf(" Difference between x += h and x = a + i*h %.3e\n", fabs(x_accum - (a + 100000.0 * h)));
    printf("\nLevel 10: self-checks\n");
    bool finiteOK = isfinite(sumY);
    if (validCountY > 0)
    {
        finiteOK = finiteOK && isfinite(minY) && isfinite(maxY)
                   && isfinite(sumY / validCountY);
    }
    printf("CHECK 1 (finite results): %s\n",
           finiteOK ? "PASS" : "FAIL");
    bool domainOK = true;
    int validRecheck = 0;
    for (int i10 = 0; i10 < (int)n; i10++)
    {
        double x10 = a + i10 * h;
        if (fabs(x10) > DOMAIN_EPS)
        {
            double part10 = exp(2.0 * x10) - (x10 + NUMBER) / x10;
            double y10 = cbrt(part10)
                         + 2.0 * cos(2.5 * x10)
                         / (x10 * x10 * x10);
            if (isfinite(y10))
            {
                validRecheck++;
            }
        }
    }
    if (validRecheck != validCountY ||
        (int)(validCountY + invalidCountY) != (int)n)
    {
        domainOK = false;
    }
    printf("CHECK 2 (domain and counts): %s\n",
           domainOK ? "PASS" : "FAIL");
    double checkTerm = z;
    double checkSum = 0.0;
    int checkK = 1;
    int checkN = 0;
    while (fabs(checkTerm) > EPS && checkN < MAX_ITERATIONS)
    {
        checkSum += checkTerm;
        checkN++;
        checkTerm = -checkTerm * z * checkK / (checkK + 1.0);
        checkK++;
    }
    bool iterationOK = (fabs(checkTerm) <= EPS)
                       && (checkN <= MAX_ITERATIONS);
    printf("CHECK 3 (MAX_ITERATIONS): %s (N = %d)\n",
           iterationOK ? "PASS" : "FAIL", checkN);
    bool monotonicOK = N_e2 <= N_e3 && N_e3 <= N_e4;
    printf("CHECK 4 (monotonic N): %s (%d <= %d <= %d)\n",
           monotonicOK ? "PASS" : "FAIL",
           N_e2, N_e3, N_e4);
    return 0;
}
