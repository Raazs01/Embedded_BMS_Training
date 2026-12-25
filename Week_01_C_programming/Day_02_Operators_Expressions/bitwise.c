#include <stdio.h>

int main()
{
    int a = 5;
    int b = 3;

    printf("AND Result = %d\n", a & b);
    printf("OR Result = %d\n", a | b);
    printf("XOR Result = %d\n", a ^ b);
    printf("NOT Result = %d\n", ~a);

    printf("Left Shift = %d\n", a << 1);
    printf("Right Shift = %d\n", a >> 1);

    return 0;
}