
#include <stdio.h>

int main()
{
    float cellVoltage[5] = {3.7, 3.8, 3.6, 3.9, 3.7};

    int cellNumber;
    float newVoltage;

    printf("BATTERY CELL VOLTAGE MONITOR\n");
    printf("----------------------------\n");

    // Display original array values
    printf("\nOriginal Cell Voltages:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("Cell %d: %.2f V\n", i + 1, cellVoltage[i]);
    }

    // Access a particular array element
    printf("\nVoltage of Cell 3: %.2f V\n", cellVoltage[2]);

    // Update an array element
    cellVoltage[2] = 4.0;

    printf("\nAfter Updating Cell 3:\n");
    printf("Cell 3: %.2f V\n", cellVoltage[2]);

    // Take user input
    printf("\nEnter cell number to update (1-5): ");
    scanf("%d", &cellNumber);

    if (cellNumber >= 1 && cellNumber <= 5)
    {
        printf("Enter new voltage: ");
        scanf("%f", &newVoltage);

        cellVoltage[cellNumber - 1] = newVoltage;

        printf("\nUpdated Cell Voltage:\n");
        printf("Cell %d: %.2f V\n", cellNumber,
               cellVoltage[cellNumber - 1]);
    }
    else
    {
        printf("Invalid cell number!\n");
    }

    // Display final array
    printf("\nFinal Battery Cell Voltages:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("Cell %d: %.2f V\n", i + 1, cellVoltage[i]);
    }

    return 0;
}
