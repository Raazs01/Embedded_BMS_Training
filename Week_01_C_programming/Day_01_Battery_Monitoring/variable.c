
#include <stdio.h>

int main()
{
    int batteryCount = 4;

    float voltage = 3.7f;

    float current = 2.5f;

    float temperature = 28.5f;

    char status = 'N';

    printf("Battery Count: %d\n", batteryCount);

    printf("Voltage: %.2f V\n", voltage);

    printf("Current: %.2f A\n", current);

    printf("Temperature: %.2f C\n", temperature);

    printf("Battery Status: %c\n", status);

    return 0;
}
