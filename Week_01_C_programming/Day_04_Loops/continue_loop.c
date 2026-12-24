
#include <stdio.h>

int main()
{
    int reading;
    float battery_voltage;

    printf("================================\n");
    printf("     BATTERY MONITORING SYSTEM\n");
    printf("================================\n");

    for (reading = 1; reading <= 5; reading++)
    {
        printf("\nEnter Battery Voltage: ");
        scanf("%f", &battery_voltage);

        // Skip processing if voltage is below 3.0 V
        if (battery_voltage < 3.0)
        {
            printf("WARNING: Reading %d skipped!\n", reading);
            continue;
        }

        printf("Reading %d: %.2f V - Processed\n",
               reading, battery_voltage);
    }

    printf("\nBattery Monitoring Completed.\n");

    return 0;
}
