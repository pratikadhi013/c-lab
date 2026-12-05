// multiplication of number using loop
#include <stdio.h>

int main()
{
    float n;
     int i;

    printf("Enter your number: \n");
    scanf("%f", &n);

    printf("The multiplication table for %.1f:\n", n);
    for (i = 1; i <= 10; i++)
    {
        printf("%.1f * %d = %.1f\n", n, i, n * i);
    }

    return 0;
}