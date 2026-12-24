/*
========================================================
Project Name : Battery Monitoring Data Logger
Language     : C
Category     : Embedded Systems / Battery Management
Day          : Week 01 - Day 04

--------------------------------------------------------
1. PROJECT OBJECTIVE
--------------------------------------------------------
To simulate a battery monitoring data logger that collects
multiple battery readings and displays their status.

--------------------------------------------------------
2. INPUT REQUIREMENTS
--------------------------------------------------------
- Total number of readings
- Battery voltage (V)
- Battery temperature (C)
- Battery current (A)

--------------------------------------------------------
3. FUNCTIONAL REQUIREMENTS
--------------------------------------------------------
- Process multiple battery readings.
- Use loops for repeated data collection.
- Display each reading.
- Identify normal and warning conditions.
- Count normal and warning readings.
- Display a final monitoring summary.

--------------------------------------------------------
4. MONITORING CONDITIONS
--------------------------------------------------------
Voltage:
- Below 3.5 V : LOW
- 3.5 V or above : NORMAL

Temperature:
- Above 45 C : WARNING
- 45 C or below : NORMAL

Current:
- Above 10 A : WARNING
- 10 A or below : NORMAL

Note: These are illustrative values for this
educational simulation, not real battery safety limits.

--------------------------------------------------------
5. EXPECTED TEST CASES
--------------------------------------------------------
Test Case 1:
Voltage = 3.8 V, Temperature = 30 C, Current = 5 A
Expected: NORMAL

Test Case 2:
Voltage = 3.2 V, Temperature = 50 C, Current = 12 A
Expected: WARNING

--------------------------------------------------------
6. CONCEPTS IMPLEMENTED
--------------------------------------------------------
- while loop
- Loop counters
- Conditional statements
- break / continue (where applicable)
- Input and output
- Counter variables

--------------------------------------------------------
7. PROJECT LIMITATIONS
--------------------------------------------------------
- Uses simulated user inputs.
- Does not use physical battery sensors.
- Does not provide real battery protection.

========================================================
*/


#include <stdio.h>

int main()
{
    int totalReadings;
    int readingNumber = 1;

    int normalReadings = 0;
    int warningReadings = 0;
    int invalidReadings = 0;

    float voltage;
    float temperature;
    float current;

    float totalVoltage = 0.0;
    float averageVoltage;

    printf("====================================\n");
    printf("   BATTERY MONITORING DATA LOGGER\n");
    printf("====================================\n");

    printf("\nEnter total number of readings: ");
    scanf("%d", &totalReadings);

    // Validate total number of readings
    if (totalReadings <= 0)
    {
        printf("\nInvalid number of readings!\n");
        return 1;
    }

    printf("\nStarting Battery Monitoring...\n");

    // Process multiple battery readings
    while (readingNumber <= totalReadings)
    {
        printf("\n------------------------------------\n");
        printf("Reading Number: %d\n", readingNumber);
        printf("------------------------------------\n");

        printf("Enter battery voltage (V): ");
        scanf("%f", &voltage);

        printf("Enter battery temperature (C): ");
        scanf("%f", &temperature);

        printf("Enter battery current (A): ");
        scanf("%f", &current);

        // Validate input values
        if (voltage <= 0 || temperature < 0 || current < 0)
        {
            printf("\nInvalid reading! Data not processed.\n");

            invalidReadings++;
            readingNumber++;

            continue;
        }

        // Display entered battery data
        printf("\nBattery Reading Details:\n");
        printf("Voltage     : %.2f V\n", voltage);
        printf("Temperature : %.2f C\n", temperature);
        printf("Current     : %.2f A\n", current);

        // Check battery conditions
        if (voltage < 3.5 || temperature > 45 || current > 10)
        {
            printf("\nBattery Status: WARNING\n");

            warningReadings++;
        }
        else
        {
            printf("\nBattery Status: NORMAL\n");

            normalReadings++;
        }

        // Add valid voltage to total
        totalVoltage = totalVoltage + voltage;

        readingNumber++;
    }

    // Display final monitoring summary
    printf("\n====================================\n");
    printf("       MONITORING SUMMARY\n");
    printf("====================================\n");

    printf("Total Readings   : %d\n", totalReadings);
    printf("Normal Readings  : %d\n", normalReadings);
    printf("Warning Readings : %d\n", warningReadings);
    printf("Invalid Readings : %d\n", invalidReadings);

    // Calculate average voltage of valid readings
    if (normalReadings + warningReadings > 0)
    {
        averageVoltage = totalVoltage /
                         (normalReadings + warningReadings);

        printf("Average Voltage  : %.2f V\n", averageVoltage);
    }
    else
    {
        printf("Average Voltage  : Not available\n");
    }

    printf("\nData Logging Completed!\n");
    printf("====================================\n");

    return 0;
}
