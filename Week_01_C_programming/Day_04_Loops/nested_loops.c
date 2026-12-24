
#include <stdio.h>

int main()
{
    int cell;
    int reading;

    printf("================================\n");
    printf("    BATTERY CELL MONITORING\n");
    printf("================================\n");

    // Outer loop: 3 battery cells
    for (cell = 1; cell <= 3; cell++)
    {
        printf("\nBattery Cell %d\n", cell);

        // Inner loop: 2 readings per cell
        for (reading = 1; reading <= 2; reading++)
        {
            printf("Reading %d: Cell Voltage = 3.8 V\n",
                   reading);
        }
    }

    printf("\n================================\n");
    printf("Monitoring Completed.\n");

    return 0;
}
