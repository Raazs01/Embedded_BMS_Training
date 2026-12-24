
#include <stdio.h>

int main()
{
    int reading;
    float battery_voltage;

    printf("================================\n");
    printf("     BATTERY MONITORING SYSTEM\n");
    printf("================================\n");

    for (reading = 1; reading <= 10; reading++)
    {
        printf("\nEnter Battery Voltage: ");
        scanf("%f", &battery_voltage);

        printf("Reading %d: %.2f V\n",
               reading, battery_voltage);

        // Stop monitoring if voltage is below 3.0 V
        if (battery_voltage < 3.0)
        {
            printf("WARNING: Low Battery Voltage!\n");
            printf("Monitoring Stopped.\n");
            
            break;
            
        }
    }
    

    printf("\nBattery Monitoring Completed.\n");

    return 0;
}
