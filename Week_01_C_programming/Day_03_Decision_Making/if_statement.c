
#include <stdio.h>

int main()
{
    // Declare battery voltage
    float battery_voltage = 4.5;

    // Display battery voltage
    printf("Battery Voltage = %.2f V\n", battery_voltage);

    // Check battery voltage condition
    if (battery_voltage > 4.2)
    {
        printf("WARNING: High Battery Voltage!\n");
    }

    printf("Battery Monitoring Completed.\n");

    return 0;
}
