#include <stdio.h>
#include <math.h>

double function(double x)
{
    return x * x * x - 2 * x - 5;
}

double derivative(double x)
{
    return 3 * x * x - 2;
}

void main()
{
    double x, next;
    int i, iterations;

    printf("Enter initial guess: ");
    scanf("%lf", &x);

    printf("Enter maximum iterations: ");
    scanf("%d", &iterations);

    if(iterations < 1 || iterations > 1000)
    {
        printf("Invalid iteration count.");
        return;
    }

    printf("\nIteration\tRoot\n");

    for(i = 1; i <= iterations; i++)
    {
        if(fabs(derivative(x)) < 0.000000001)
        {
            printf("Derivative is too close to zero.");
            return;
        }

        next = x - function(x) / derivative(x);

        printf("%d\t\t%.8lf\n", i, next);

        if(fabs(next - x) < 0.000001)
        {
            printf("\nApproximate root = %.8lf", next);
            return;
        }

        x = next;
    }

    printf("\nMaximum iterations reached.");
    printf("\nApproximate root = %.8lf", x);
}
