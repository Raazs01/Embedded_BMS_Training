
#include <stdio.h>

int main()
{
    int reading = 6;

    printf("================================\n");
    printf("       ENTRY CONTROLLED LOOP\n");
    printf("================================\n");

    // Entry-controlled loop
    while (reading <= 5)
    {
        printf("Battery Reading: %d\n", reading);
        reading++;
    }

    printf("Entry-controlled loop completed.\n");

    // Reset reading
    reading = 6;

    printf("\n================================\n");
    printf("       EXIT CONTROLLED LOOP\n");
    printf("================================\n");

    // Exit-controlled loop
    do
    {
        printf("Battery Reading: %d\n", reading);
        reading++;

    } while (reading <= 5);

    printf("Exit-controlled loop completed.\n");

    return 0;
}
