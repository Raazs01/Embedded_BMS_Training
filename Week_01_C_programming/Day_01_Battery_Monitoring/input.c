
#include <stdio.h>

int main()
{
    float voltage;

    printf("Enter Battery Voltage: ");

    if (scanf("%f", &voltage) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }

    printf("Your Battery Voltage: %.2f V\n", voltage);

    return 0;
}
