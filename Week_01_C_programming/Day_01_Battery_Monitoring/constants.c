
#include <stdio.h>

int main()
{
    const float MAX_VOLTAGE = 4.9f;

    signed int temperature = -10;

    unsigned int cellCount = 4;

    printf("Maximum Voltage: %.2f V\n", MAX_VOLTAGE);

    printf("Temperature: %d C\n", temperature);

    printf("Cell Count: %u\n", cellCount);

    return 0;
}
