
#include <stdio.h>

int main()
{
    int i;
    float battery_voltage = 3.8;

    printf("================================\n");
    printf("     BATTERY MONITORING SYSTEM\n");
    printf("================================\n");

    for (i = 0; i <= 10; i++)
    {
        printf("Reading %d: Battery Voltage = %.2f V\n",
               i, battery_voltage);
    }

    printf("================================\n");
    printf("Monitoring Completed.\n");

    return 0;
}
