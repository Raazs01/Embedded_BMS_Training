#include <stdio.h>

int main()
{
    int battery_capacity = 100;

    printf("Initial Capacity = %d\n", battery_capacity);

    battery_capacity += 20;
    printf("After += 20: %d\n", battery_capacity);

    battery_capacity -= 30;
    printf("After -= 30: %d\n", battery_capacity);

    battery_capacity *= 2;
    printf("After *= 2: %d\n", battery_capacity);

    battery_capacity /= 3;
    printf("After /= 3: %d\n", battery_capacity);

    battery_capacity %= 10;
    printf("After %%= 10: %d\n", battery_capacity);

    return 0;
}