#include <stdio.h>

void main()
{
    int coefficient[20];
    int degree, i;
    double x, result;

    printf("Enter polynomial degree: ");
    scanf("%d", &degree);

    if(degree < 0 || degree > 19)
    {
        printf("Invalid degree.");
        return;
    }

    printf("Enter coefficients from highest degree to constant:\n");

    for(i = 0; i <= degree; i++)
    {
        printf("Coefficient %d: ", i);
        scanf("%d", &coefficient[i]);
    }

    printf("Enter value of x: ");
    scanf("%lf", &x);

    result = coefficient[0];

    for(i = 1; i <= degree; i++)
    {
        result = result * x + coefficient[i];
    }

    printf("\nPolynomial Value = %.4lf", result);
}
