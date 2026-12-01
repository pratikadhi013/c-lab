// TO CHECK IF THE YEAR IS LEAP YEAR OR NOT using if and else if
#include <stdio.h>
int main()
{
    int year;
    printf("ENTER YEAR\n");
    scanf("%d", &year);
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
        printf("It is a leap year");
    else
        printf("it aint a leap yeat");
    return 0;
}