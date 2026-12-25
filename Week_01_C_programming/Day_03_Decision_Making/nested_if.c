
#include <stdio.h>

int main()
{
    int battery_connected = 1;
    float battery_voltage = 3.8;

    printf("Battery Monitoring System\n");

    if (battery_connected == 1)
    {
        printf("Battery is connected.\n");

        if (battery_voltage >= 3.5)
        {
            printf("Battery Status: READY\n");
        }
        else
        {
            printf("Battery Status: LOW\n");
        }
    }
    else
    {
        printf("ERROR: Battery is not connected!\n");
    }

    return 0;
}
