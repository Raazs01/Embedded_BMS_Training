
#include <stdio.h>

int main()
{
    float battery_voltage = 3.7;

    printf("Battery Voltage = %.2f V\n", battery_voltage);

    if (battery_voltage >= 4.2)
    {
        printf("Battery Status: FULL\n");
    }
    else if (battery_voltage >= 3.5)
    {
        printf("Battery Status: NORMAL\n");
    }
    else
    {
        printf("Battery Status: LOW\n");
    }

    printf("Battery Monitoring Completed.\n");

    return 0;
}
