
#include <stdio.h>
#include <string.h>

int main()
{
    // Original battery information
    char batteryName[] = "Lithium";
    char batteryStatus[] = "NORMAL";

    // Destination arrays
    char copiedName[30];
    char batteryType[30] = "Lithium";
    char category[] = " Battery";

    // 1. strlen() - Calculate string length
    printf("BATTERY STRING HANDLING SYSTEM\n");
    printf("------------------------------\n");

    printf("\n1. String Length:\n");
    printf("Battery Name Length: %zu\n", strlen(batteryName));

    // 2. strcpy() - Copy string
    strcpy(copiedName, batteryName);

    printf("\n2. String Copy:\n");
    printf("Original Name: %s\n", batteryName);
    printf("Copied Name  : %s\n", copiedName);

    // 3. strcat() - Join strings
    strcat(batteryType, category);

    printf("\n3. String Concatenation:\n");
    printf("Battery Type: %s\n", batteryType);

    // 4. strcmp() - Compare strings
    printf("\n4. String Comparison:\n");

    if (strcmp(batteryStatus, "NORMAL") == 0)
    {
        printf("Battery Status: Normal\n");
    }
    else
    {
        printf("Battery Status: Different\n");
    }

    return 0;
}
