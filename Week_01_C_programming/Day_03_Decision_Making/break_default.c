
#include <stdio.h>

int main()
{
    int battery_mode;

    printf("===== BATTERY MANAGEMENT SYSTEM =====\n");

    printf("1. Charging\n");
    printf("2. Discharging\n");
    printf("3. Idle\n");
    printf("4. Fault\n");

    printf("\nEnter Battery Mode: ");
    scanf("%d", &battery_mode);

    switch (battery_mode)
    {
        case 1:
            printf("CHARGING selected.\n");
            break;

        case 2:
            printf("DISCHARGING selected.\n");
            break;

        case 3:
            printf("IDLE selected.\n");
            break;

        case 4:
            printf("FAULT selected.\n");
            break;

        default:
            printf("Invalid Battery Mode!\n");
            break;
    }

    printf("Program Completed.\n");

    return 0;
}
