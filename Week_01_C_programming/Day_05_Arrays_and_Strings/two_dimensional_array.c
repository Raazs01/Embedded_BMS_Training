
#include <stdio.h>

int main()
{
    // 2 battery packs, each containing 4 cells
    float batteryVoltage[2][4] =
    {
        {3.7, 3.8, 3.6, 3.9},
        {3.6, 3.7, 3.8, 3.7}
    };

    float totalVoltage;
    float averageVoltage;

    printf("MULTIPLE BATTERY PACK MONITORING\n");
    printf("--------------------------------\n");

    // Traverse rows (battery packs)
    for (int i = 0; i < 2; i++)
    {
        totalVoltage = 0.0;

        printf("\nBattery Pack %d:\n", i + 1);

        // Traverse columns (battery cells)
        for (int j = 0; j < 4; j++)
        {
            printf("Cell %d: %.2f V\n",
                   j + 1, batteryVoltage[i][j]);

            totalVoltage = totalVoltage + batteryVoltage[i][j];
        }

        // Calculate average voltage of each pack
        averageVoltage = totalVoltage / 4;

        printf("Total Voltage: %.2f V\n", totalVoltage);
        printf("Average Voltage: %.3f V\n", averageVoltage);
    }

    return 0;
}
