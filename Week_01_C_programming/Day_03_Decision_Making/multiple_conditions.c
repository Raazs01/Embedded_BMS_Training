
#include <stdio.h>

int main()
{
    float battery_voltage = 3.8;
    float battery_temperature = 30.0;

    printf("Battery Voltage = %.2f V\n", battery_voltage);
    printf("Battery Temperature = %.2f C\n", battery_temperature);

    // AND operator: Both conditions must be TRUE
    if (battery_voltage >= 3.5 && battery_temperature <= 45)
    {
        printf("Battery Status: SAFE\n");
    }
    else
    {
        printf("Battery Status: WARNING\n");
    }

    // OR operator: At least one condition must be TRUE
    if (battery_voltage < 3.0 || battery_temperature > 50)
    {
        printf("CRITICAL ALERT: Battery Fault!\n");
    }
    else
    {
        printf("No Critical Fault Detected.\n");
    }

    return 0;
}
