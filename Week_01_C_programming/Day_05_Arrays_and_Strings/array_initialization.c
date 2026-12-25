
#include <stdio.h>

int main()
{
    // Method 1: Full initialization
    int cellID[5] = {101, 102, 103, 104, 105};

    // Method 2: Partial initialization
    int batteryStatus[5] = {1, 1};

    // Method 3: Automatic size calculation
    float cellVoltage[] = {3.7, 3.8, 3.6, 3.9};

    // Method 4: Initialize all elements with zero
    float temperature[5] = {0};

    printf("ARRAY INITIALIZATION METHODS\n");
    printf("----------------------------\n");

    printf("\nFull Initialization:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", cellID[i]);
    }

    printf("\n\nPartial Initialization:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", batteryStatus[i]);
    }

    printf("\n\nAutomatic Size Calculation:\n");
    for (int i = 0; i < 4; i++)
    {
        printf("%.2f ", cellVoltage[i]);
    }

    printf("\n\nZero Initialization:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%.2f ", temperature[i]);
    }

    printf("\n\nArray Size Information:\n");
    printf("Number of voltage elements: %zu\n",
           sizeof(cellVoltage) / sizeof(cellVoltage[0]));

    printf("Memory occupied by cellID: %zu bytes\n",
           sizeof(cellID));

    return 0;
}
