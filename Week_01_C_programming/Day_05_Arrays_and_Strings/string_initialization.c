
#include <stdio.h>
#include <string.h>

int main()
{
    // Method 1: Declaration with size
    char batteryName[20] = "BMS";

    // Method 2: Automatic size calculation
    char batteryType[] = "Li-ion";

    // Method 3: Character by character initialization
    char batteryStatus[] = {'N', 'O', 'R', 'M', 'A', 'L', '\0'};

    // Method 4: Empty string
    char errorMessage[20] = "";

    printf("STRING INITIALIZATION\n");
    printf("---------------------\n");

    printf("Battery Name   : %s\n", batteryName);
    printf("Battery Type   : %s\n", batteryType);
    printf("Battery Status : %s\n", batteryStatus);

    printf("\nSTRING LENGTH AND SIZE\n");
    printf("----------------------\n");

    printf("Battery Name Length : %zu\n", strlen(batteryName));
    printf("Battery Name Size   : %zu bytes\n", sizeof(batteryName));

    printf("Battery Type Length : %zu\n", strlen(batteryType));
    printf("Battery Type Size   : %zu bytes\n", sizeof(batteryType));

    printf("Battery Status Length : %zu\n", strlen(batteryStatus));
    printf("Battery Status Size   : %zu bytes\n", sizeof(batteryStatus));

    printf("\nEmpty String Length : %zu\n", strlen(errorMessage));

    return 0;
}
