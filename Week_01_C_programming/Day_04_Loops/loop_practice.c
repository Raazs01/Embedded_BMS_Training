
#include <stdio.h>

int main()
{
    int total_readings;
    int reading = 1;
    int normal_count = 0;
    int low_count = 0;

    float battery_voltage;

    printf("====================================\n");
    printf("      BATTERY MONITORING SYSTEM\n");
    printf("====================================\n");

    // Get number of readings from user
    printf("\nHow many readings do you want? ");
    scanf("%d", &total_readings);

    // Input validation
    if (total_readings <= 0)
    {
        printf("Invalid number of readings!\n");
        return 1;
    }

    // While loop for battery monitoring
    while (reading <= total_readings)
    {
        printf("\nEnter Battery Voltage for Reading %d: ",
               reading);

        if (scanf("%f", &battery_voltage) != 1)
        {
            printf("Invalid voltage input!\n");
            return 1;
        }

        // Skip invalid voltage readings
        if (battery_voltage <= 0)
        {
            printf("Invalid voltage! Reading skipped.\n");
            reading++;
            continue;
        }

        // Voltage decision
        if (battery_voltage >= 3.5)
        {
            printf("Battery Status: NORMAL\n");
            normal_count++;
        }
        else
        {
            printf("Battery Status: LOW\n");
            low_count++;
        }

        reading++;
    }

    // Display monitoring summary
    printf("\n====================================\n");
    printf("          MONITORING SUMMARY\n");
    printf("====================================\n");

    printf("Total Readings : %d\n", total_readings);
    printf("Normal Readings: %d\n", normal_count);
    printf("Low Readings   : %d\n", low_count);

    printf("\nMonitoring Completed.\n");

    return 0;
}
