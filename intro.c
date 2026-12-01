// simple math problems
// to find the perimeter of rectangle and area of circle
#include <stdio.h>
int main()
{
    float Length, Breadth;
    printf("Enter Length in metres\n");
    scanf("%f", &Length);
    printf("Enter Breadth in metres\n");
    scanf("%f", &Breadth);
    printf("The perimeter of rectangle is %.2fm\n", 2 * (Length + Breadth));
    float radius;
    printf("Enter Radius\n");
    scanf("%f", &radius);
    printf("The area of circle is %.1fsq.m", 3.14 * radius * radius);
    return 0;
}