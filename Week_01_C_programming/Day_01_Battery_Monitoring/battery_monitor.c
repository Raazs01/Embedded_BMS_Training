
#include <stdio.h>

int main()
{
    // Battery Parameters

    float voltage;

    float current;

    float temperature;

    unsigned int cellCount;

    const float MAX_VOLTAGE = 4.2f;

    printf("================================\n");

    printf("    BATTERY INFORMATION SYSTEM\n");

    printf("================================\n");

    printf("Enter Battery Voltage (V): ");

    if (scanf("%f", &voltage) != 1)
    {
        printf("Invalid voltage input!\n");
        return 1;
    }

    printf("Enter Battery Current (A): ");

    if (scanf("%f", &current) != 1)
    {
        printf("Invalid current input!\n");
        return 1;
    }

    printf("Enter Battery Temperature (C): ");

    if (scanf("%f", &temperature) != 1)
    {
        printf("Invalid temperature input!\n");
        return 1;
    }

    printf("Enter Number of Cells: ");

    if (scanf("%u", &cellCount) != 1)
    {
        printf("Invalid cell count!\n");
        return 1;
    }

    printf("\n================================\n");

    printf("         BATTERY REPORT\n");

    printf("================================\n");

    printf("Voltage: %.2f V\n", voltage);

    printf("Current: %.2f A\n", current);

    printf("Temperature: %.2f C\n", temperature);

    printf("Number of Cells: %u\n", cellCount);

    printf("Maximum Reference Voltage: %.2f V\n",
           MAX_VOLTAGE);

    printf("================================\n");

    return 0;
}
