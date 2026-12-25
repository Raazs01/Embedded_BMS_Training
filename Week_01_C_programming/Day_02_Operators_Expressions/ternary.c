#include <stdio.h>

int main()
{
    float battery_voltage = 48.5;

    // Check battery voltage
    const char *status =
        (battery_voltage >= 40.0) ? "Battery Healthy" : "Low Battery";

    printf("Battery Voltage = %.2f V\n", battery_voltage);
    printf("Battery Status = %s\n", status);

    return 0;
}