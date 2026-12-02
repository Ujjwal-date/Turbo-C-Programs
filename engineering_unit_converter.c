#include <stdio.h>

void main()
{
    int choice;
    double value, result;

    printf("--- ENGINEERING UNIT CONVERTER ---");

    printf("\n1. Meter to Millimeter");
    printf("\n2. Kilometer to Meter");
    printf("\n3. Celsius to Fahrenheit");
    printf("\n4. RPM to Radians/Second");
    printf("\n5. Newton to Kilonewton");
    printf("\n6. Watt to Kilowatt");

    printf("\nEnter choice: ");
    scanf("%d", &choice);

    printf("Enter value: ");
    scanf("%lf", &value);

    switch(choice)
    {
        case 1:
            result = value * 1000;
            printf("Millimeters = %.4lf", result);
            break;

        case 2:
            result = value * 1000;
            printf("Meters = %.4lf", result);
            break;

        case 3:
            result = (value * 9.0 / 5.0) + 32;
            printf("Fahrenheit = %.4lf", result);
            break;

        case 4:
            result = value * 6.283185307 / 60;
            printf("Radians/Second = %.4lf", result);
            break;

        case 5:
            result = value / 1000;
            printf("Kilonewtons = %.4lf", result);
            break;

        case 6:
            result = value / 1000;
            printf("Kilowatts = %.4lf", result);
            break;

        default:
            printf("Invalid choice.");
    }
}
