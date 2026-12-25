
#include <stdio.h>
#include <math.h>
int main()
{
    int a = 20;
    int b = 6;

    printf("Addition = %d\n", a + b);

    printf("Subtraction = %d\n", a - b);

    printf("Multiplication = %d\n", a * b);

    printf("Division = %f\n" ,(float) a / b);

    printf("Modulus = %.2f\n",  fmod(a ,b));

    return 0;
}
