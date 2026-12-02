#include <stdio.h>

void main()
{
    float capacity, level, percentage;

    printf("Enter tank capacity in litres: ");
    scanf("%f", &capacity);

    printf("Enter current water level in litres: ");
    scanf("%f", &level);

    if(capacity <= 0 || level < 0 || level > capacity)
    {
        printf("Invalid tank readings.");
        return;
    }

    percentage = (level / capacity) * 100;

    printf("\nTank Capacity: %.2f litres", capacity);
    printf("\nCurrent Level: %.2f litres", level);
    printf("\nWater Level: %.2f%%", percentage);

    if(percentage <= 20)
    {
        printf("\nStatus: LOW WATER");
        printf("\nPump Action: ON");
    }
    else if(percentage >= 90)
    {
        printf("\nStatus: TANK ALMOST FULL");
        printf("\nPump Action: OFF");
    }
    else
    {
        printf("\nStatus: NORMAL");
        printf("\nPump Action: Maintain monitoring");
    }
}
