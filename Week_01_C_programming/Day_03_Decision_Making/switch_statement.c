
#include <stdio.h>

int main()
{
    /*
    ==========================================
    VERSION 1: USER INDEPENDENT
    Input is predefined in the code
    ==========================================

    int battery_mode = 2;

    printf("Battery Management System\n");
    printf("Selected Mode: %d\n", battery_mode);

    switch (battery_mode)
    {
        case 1:
            printf("Battery Mode: CHARGING\n");
            break;

        case 2:
            printf("Battery Mode: DISCHARGING\n");
            break;

        case 3:
            printf("Battery Mode: IDLE\n");
            break;

        case 4:
            printf("Battery Mode: FAULT\n");
            break;

        default:
            printf("Invalid Battery Mode!\n");
    }

    */

    /*
    ==========================================
    VERSION 2: USER DEPENDENT
    User provides input using scanf()
    ==========================================
    */

    int battery_mode;

    printf("\n===== BATTERY MANAGEMENT SYSTEM =====\n");

    printf("\nSelect Battery Mode:\n");
    printf("1. Charging\n");
    printf("2. Discharging\n");
    printf("3. Idle\n");
    printf("4. Fault\n");

    printf("\nEnter your choice (1-4): ");
    scanf("%d", &battery_mode);

    switch (battery_mode)
    {
        case 1:
            printf("\nBattery Mode: CHARGING\n");
            break;

        case 2:
            printf("\nBattery Mode: DISCHARGING\n");
            break;

        case 3:
            printf("\nBattery Mode: IDLE\n");
            break;

        case 4:
            printf("\nBattery Mode: FAULT\n");
            break;

        default:
            printf("\nInvalid Battery Mode!\n");
    }

    return 0;
}
