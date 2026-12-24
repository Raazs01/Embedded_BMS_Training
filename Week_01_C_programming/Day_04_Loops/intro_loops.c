
#include <stdio.h>

int main()
{
    int i;

    printf("BATTERY MONITORING SYSTEM\n");
    printf("=========================\n");

    // Repeat battery monitoring message 5 times
    for (i = 1; i <= 5; i++)
    {
        printf("Battery Monitoring Reading: %d\n", i);
    }

    printf("=========================\n");
    printf("Monitoring Completed.\n");

    return 0;
}
