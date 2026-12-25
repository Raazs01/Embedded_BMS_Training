#include <stdio.h>

int main()
{
    int voltage = 48;
    int temperature = 45;

    printf("Voltage == 48: %d\n", voltage == 48);
    printf("Voltage != 48: %d\n", voltage != 48);
    printf("Voltage > 50: %d\n", voltage > 50);
    printf("Voltage < 50: %d\n", voltage < 50);

    printf("Temperature >= 45: %d\n", temperature >= 45);
    printf("Temperature <= 45: %d\n", temperature <= 45);

    return 0;
}