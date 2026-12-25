/*
========================================================
PROJECT NAME: Multi-Cell Battery Voltage Analyzer
DAY: 05
WEEK: 01
LANGUAGE: C Programming
========================================================

PROJECT DESCRIPTION:
This project is designed to analyze voltage readings
from multiple cells in a battery pack using C programming.

The program accepts battery information and individual
cell voltage readings from the user, stores the readings
in an array, and performs basic battery voltage analysis.

PROJECT OBJECTIVES:
1. Accept the battery name from the user.
2. Accept the total number of battery cells.
3. Read individual cell voltage values.
4. Store all voltage readings in an array.
5. Display the voltage of each individual cell.
6. Find the maximum cell voltage.
7. Find the minimum cell voltage.
8. Calculate the total battery voltage.
9. Calculate the average cell voltage.
10. Calculate the voltage difference between maximum
    and minimum cell voltage.
11. Classify each cell as LOW, NORMAL, or HIGH.
12. Count the number of LOW, NORMAL, and HIGH cells.
13. Generate a final battery analysis report.

PROJECT FEATURES:
- Supports a maximum of 10 battery cells.
- Uses arrays to store cell voltage readings.
- Uses strings to store battery information.
- Uses loops for repeated input and data processing.
- Uses conditional statements for voltage classification.
- Performs basic voltage calculations.
- Includes basic input validation.
- Displays a final battery status summary.

VOLTAGE CLASSIFICATION:
- Below 3.50 V       : LOW
- 3.50 V to 4.20 V   : NORMAL
- Above 4.20 V       : HIGH

Note: Voltage thresholds are illustrative values for
programming practice only, not real battery safety limits.

C CONCEPTS USED:
- Variables and Data Types
- Arrays (1D)
- Strings
- Loops (for loop)
- Conditional Statements (if-else)
- Arithmetic Operators
- Relational Operators
- Logical Operators
- String Handling

EXPECTED OUTCOME:
The program generates a battery analysis report
containing individual cell voltages, maximum voltage,
minimum voltage, average voltage, voltage difference,
cell status counts, and final battery status.

========================================================
*/

#include <stdio.h>
#include <string.h>

int main()
{
    // Maximum number of cells
    #define MAX_CELLS 10

    // Battery information
    char batteryName[30];

    // Array to store cell voltages
    float voltage[MAX_CELLS];

    // Variables
    int numberOfCells;
    int i;

    float totalVoltage = 0.0;
    float averageVoltage;
    float maximumVoltage;
    float minimumVoltage;
    float voltageDifference;

    int maxCell = 0;
    int minCell = 0;

    int lowCount = 0;
    int normalCount = 0;
    int highCount = 0;

    // Project heading
    printf("========================================\n");
    printf("     MULTI-CELL BATTERY VOLTAGE ANALYZER\n");
    printf("========================================\n");

    // Battery name input
    printf("\nEnter Battery Name: ");

    if (scanf("%29s", batteryName) != 1)
    {
        printf("Invalid battery name input!\n");
        return 1;
    }

    // Number of cells input
    printf("Enter Number of Cells (1-10): ");

    if (scanf("%d", &numberOfCells) != 1)
    {
        printf("Invalid number of cells!\n");
        return 1;
    }

    if (numberOfCells < 1 || numberOfCells > MAX_CELLS)
    {
        printf("Error: Number of cells must be between 1 and 10.\n");
        return 1;
    }

    // Input voltage readings
    printf("\nEnter Voltage Readings:\n");

    for (i = 0; i < numberOfCells; i++)
    {
        printf("Enter Cell %d Voltage: ", i + 1);

        if (scanf("%f", &voltage[i]) != 1)
        {
            printf("Invalid voltage input!\n");
            return 1;
        }

        if (voltage[i] <= 0.0 || voltage[i] > 5.0)
        {
            printf("Error: Voltage must be greater than 0 and at most 5 V.\n");
            return 1;
        }

        totalVoltage = totalVoltage + voltage[i];
    }

    // Initialize maximum and minimum
    maximumVoltage = voltage[0];
    minimumVoltage = voltage[0];

    // Find maximum and minimum voltage
    for (i = 1; i < numberOfCells; i++)
    {
        if (voltage[i] > maximumVoltage)
        {
            maximumVoltage = voltage[i];
            maxCell = i;
        }

        if (voltage[i] < minimumVoltage)
        {
            minimumVoltage = voltage[i];
            minCell = i;
        }
    }

    // Calculate average and voltage difference
    averageVoltage = totalVoltage / numberOfCells;

    voltageDifference = maximumVoltage - minimumVoltage;

    // Display battery information
    printf("\n========================================\n");
    printf("           BATTERY ANALYSIS REPORT\n");
    printf("========================================\n");

    printf("Battery Name: %s\n", batteryName);
    printf("Battery Name Length: %d characters\n",
           (int)strlen(batteryName));

    printf("Total Number of Cells: %d\n", numberOfCells);

    // Display individual cell readings and status
    printf("\n---------- CELL VOLTAGE DETAILS ----------\n");

    for (i = 0; i < numberOfCells; i++)
    {
        printf("Cell %d: %.2f V  |  Status: ",
               i + 1, voltage[i]);

        if (voltage[i] < 3.50)
        {
            printf("LOW\n");
            lowCount++;
        }
        else if (voltage[i] <= 4.20)
        {
            printf("NORMAL\n");
            normalCount++;
        }
        else
        {
            printf("HIGH\n");
            highCount++;
        }
    }

    // Display voltage analysis
    printf("\n---------- VOLTAGE ANALYSIS ----------\n");

    printf("Total Voltage: %.2f V\n", totalVoltage);

    printf("Average Voltage: %.2f V\n", averageVoltage);

    printf("Maximum Voltage: %.2f V (Cell %d)\n",
           maximumVoltage, maxCell + 1);

    printf("Minimum Voltage: %.2f V (Cell %d)\n",
           minimumVoltage, minCell + 1);

    printf("Voltage Difference: %.2f V\n",
           voltageDifference);

    // Display cell status summary
    printf("\n---------- CELL STATUS SUMMARY ----------\n");

    printf("LOW Cells: %d\n", lowCount);
    printf("NORMAL Cells: %d\n", normalCount);
    printf("HIGH Cells: %d\n", highCount);

    // Final battery status
    printf("\n---------- FINAL BATTERY STATUS ----------\n");

    if (lowCount > 0 || highCount > 0)
    {
        printf("Battery Status: WARNING\n");
        printf("Some cells require further inspection.\n");
    }
    else
    {
        printf("Battery Status: NORMAL\n");
        printf("All cells are within the defined range.\n");
    }

    printf("\n========================================\n");
    printf("          ANALYSIS COMPLETED\n");
    printf("========================================\n");

    return 0;
}
