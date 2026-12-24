
#include <stdio.h>

int main()
{
    int reading = 1;

    printf("================================\n");
    printf("     BATTERY MONITORING SYSTEM\n");
    printf("================================\n");

    // Infinite loop
    while (1)
    {
        printf("Battery Monitoring Reading: %d\n", reading);

        reading++;
    }

    return 0;
}



/*
if we want to control infimitz loop

#include <stdio.h>

int main()
{
    int reading = 1;

    while (1)
    {
        printf("Battery Reading: %d\n", reading);

        if (reading == 5)
        {
            printf("Monitoring Stopped.\n");
            break;
        }

        reading++;
    }

    return 0;
}
*/