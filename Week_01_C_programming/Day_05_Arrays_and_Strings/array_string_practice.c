#include <stdio.h>
#include <string.h>

int main()
{
    char batteryName[30] = "Li-Ion Battery";

    float voltage[4] = {3.7, 3.8, 3.6, 3.9};

    float total = 0.0;
    float average;

    int i;

    printf("Battery Name: %s\n", batteryName);
    printf("Battery Name Length: %d\n", (int)strlen(batteryName));

    printf("\nCell Voltage Readings:\n");

    for (i = 0; i < 4; i++)
    {
        printf("Cell %d: %.2f V\n", i + 1, voltage[i]);

        total = total + voltage[i];
    }

    average = total / 4;

    printf("\nTotal Voltage: %.2f V\n", total);
    printf("Average Voltage: %.2f V\n", average);

    if (average >= 3.7)
    {
        printf("Battery Status: NORMAL\n");
    }
    else
    {
        printf("Battery Status: CHECK REQUIRED\n");
    }

    return 0;
}