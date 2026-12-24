
#include <stdio.h>

int main()
{
    int reading = 1;
    float battery_voltage = 3.8;

    printf("================================\n");
    printf("     BATTERY MONITORING SYSTEM\n");
    printf("================================\n");

    while (reading <= 10)
    {
        printf("Reading %d: Battery Voltage = %.2f V\n",
               reading, battery_voltage);

        reading++;
    }

    printf("================================\n");
    printf("Monitoring Completed.\n");

    return 0;
}
