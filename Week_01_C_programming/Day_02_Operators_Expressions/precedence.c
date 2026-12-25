#include <stdio.h>

int main()
{
    int result1 = 10 + 5 * 2;
    int result2 = (10 + 5) * 2;
    int result3 = 20 / 5 + 3;
    int result4 = 20 - 5 * 2;
    int result5 = 10 + 7 % 4 * 2;

    printf("Result 1 = %d\n", result1);
    printf("Result 2 = %d\n", result2);
    printf("Result 3 = %d\n", result3);
    printf("Result 4 = %d\n", result4);
    printf("Result 5 = %d\n", result5);

    return 0;
}