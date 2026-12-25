#include <stdio.h>

int main()
{
    float voltage = 3.8;
    float temperature = 35.0;

    // Logical AND
    printf("AND Result = %d\n",
           voltage > 3.0 && temperature < 45);

    // Logical OR
    printf("OR Result = %d\n",
           voltage < 3.0 || temperature > 45);

    // Logical NOT
    printf("NOT Result = %d\n",
           !(voltage > 3.0));

    // Battery Safety Condition
    printf("Battery Safe = %d\n",
           voltage > 3.0 && voltage < 4.2 &&
           temperature < 45);

    return 0;
}