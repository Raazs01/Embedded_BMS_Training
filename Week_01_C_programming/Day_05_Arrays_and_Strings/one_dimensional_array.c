
#include <stdio.h>

int main()
{
    // Declare a one-dimensional array
    float cellVoltage[5];

    // Assign voltage values to array elements
    cellVoltage[0] = 3.7;
    cellVoltage[1] = 3.8;
    cellVoltage[2] = 3.6;
    cellVoltage[3] = 3.9;
    cellVoltage[4] = 3.7;

    // Display array elements
    printf("ONE-DIMENSIONAL ARRAY\n");
    printf("---------------------\n");

    printf("Cell 1 Voltage: %.2f V\n", cellVoltage[0]);
    printf("Cell 2 Voltage: %.2f V\n", cellVoltage[1]);
    printf("Cell 3 Voltage: %.2f V\n", cellVoltage[2]);
    printf("Cell 4 Voltage: %.2f V\n", cellVoltage[3]);
    printf("Cell 5 Voltage: %.2f V\n", cellVoltage[4]);

    return 0;
}
