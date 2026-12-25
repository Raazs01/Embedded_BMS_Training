
#include <stdio.h>

int main()
{
    float cellVoltage[5] = {3.7, 3.8, 3.6, 3.9, 3.7};

    float totalVoltage = 0.0;
    float averageVoltage;

    printf("BATTERY CELL VOLTAGE ANALYSIS\n");
    printf("-----------------------------\n");

    // Traverse array and display each cell voltage
    for (int i = 0; i < 5; i++)
    {
        printf("Cell %d Voltage: %.2f V\n",
               i + 1, cellVoltage[i]);

        // Calculate total voltage
        totalVoltage = totalVoltage + cellVoltage[i];
    }

    // Calculate average voltage
    averageVoltage = totalVoltage / 5;

    printf("\nTotal Voltage: %.2f V\n", totalVoltage);
    printf("Average Voltage: %.3f V\n", averageVoltage);

    return 0;
}
