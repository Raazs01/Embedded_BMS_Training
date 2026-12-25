
#include <stdio.h>

int main()
{
    // Store voltage readings of 5 battery cells
    float cellVoltage[5] = {3.7, 3.8, 3.6, 3.9, 3.7};

    printf("BATTERY CELL VOLTAGE DATA\n");
    printf("-------------------------\n");

    printf("Cell 1: %.2f V\n", cellVoltage[0]);
    printf("Cell 2: %.2f V\n", cellVoltage[1]);
    printf("Cell 3: %.2f V\n", cellVoltage[2]);
    printf("Cell 4: %.2f V\n", cellVoltage[3]);
    printf("Cell 5: %.2f V\n", cellVoltage[4]);

    return 0;
}
