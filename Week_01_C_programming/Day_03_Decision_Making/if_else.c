
#include <stdio.h>

int main()
{
    // Battery voltage
    float battery_voltage = 3.8;

    printf("Battery Voltage = %.2f V\n", battery_voltage);

    // Check battery voltage
    if (battery_voltage >= 4.2)
    {
        printf("Battery Status: FULLY CHARGED\n");
    }
    else
    {
        printf("Battery Status: NOT FULLY CHARGED\n");
    }

    printf("Battery Monitoring Completed.\n");

    return 0;
}
