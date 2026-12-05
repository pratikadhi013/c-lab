//lab 1: Data types and simple operators//
// program 1: swap 2 numbers using a temporary variable//

#include <stdio.h>

 int main(){
 int a, b, temp;
 printf("Enter two integers:\n");
scanf("%d %d", &a , &b);
printf("Before swap:a=%d, b=%d\n", a,b);

temp=a;
a=b;
b=temp;

printf("After swap: a=%d b=%d\n", a,b);
printf("Name:Pratik Adhikari\nRoll no:25\n Section:A");

    return 0;
 }