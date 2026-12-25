#include <stdio.h>

int main()
{
    int battery_level = 50;

    printf("Initial Battery Level = %d\n", battery_level);

    // Post-increment
    printf("Post-increment = %d\n", battery_level++);
    printf("After post-increment = %d\n", battery_level);

    // Pre-increment
    printf("Pre-increment = %d\n", ++battery_level);

    // Post-decrement
    printf("Post-decrement = %d\n", battery_level--);
    printf("After post-decrement = %d\n", battery_level);

    // Pre-decrement
    printf("Pre-decrement = %d\n", --battery_level);

    return 0;
}