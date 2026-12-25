
#include <stdio.h>
#include <string.h>

int main()
{
    // Store battery information using strings
    char batteryName[] = "Lithium Battery";
    char batteryType[] = "Li-ion";
    char batteryStatus[] = "NORMAL";

    printf("BATTERY INFORMATION SYSTEM\n");
    printf("--------------------------\n");

    printf("Battery Name   : %s\n", batteryName);
    printf("Battery Type   : %s\n", batteryType);
    printf("Battery Status : %s\n", batteryStatus);

    printf("\nString Length Information:\n");

    printf("Battery Name Length   : %zu\n", strlen(batteryName));
    printf("Battery Type Length   : %zu\n", strlen(batteryType));
    printf("Battery Status Length : %zu\n", strlen(batteryStatus));

    return 0;
}
