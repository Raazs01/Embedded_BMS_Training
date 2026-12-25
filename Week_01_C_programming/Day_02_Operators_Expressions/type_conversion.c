#include <stdio.h>

int main()
{
    int voltage = 48;
    int cells = 13;

    // Implicit Conversion
    float battery_voltage = voltage;

    // Integer Division
    float result1 = voltage / cells;

    // Explicit Type Conversion
    float result2 = (float)voltage / cells;

    printf("Battery Voltage = %.2f V\n", battery_voltage);
    printf("Integer Division = %.2f V\n", result1);
    printf("Type Casting = %.2f V\n", result2);

    return 0;
}