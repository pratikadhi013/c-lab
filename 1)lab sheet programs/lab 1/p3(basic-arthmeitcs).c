/* programming no 3
 read 2 integers and print their sum,difference,product,quotient as a float and remainder */

#include <stdio.h>
int main()
{
     int a, b;
     printf("Enter 2 integers:\n");
     scanf("%d %d", &a, &b);
     printf("sum=%d\n",a+b);
     printf("difference=%d\n",a-b);
     printf("product=%d\n",a*b);
      if (b!=0) {
          printf("Quotient=%.2f\n",(float) a/b );
          printf("Remainder=%d\n", a%b );
      }
      else{
          printf("Quotient and remainder are not defined(division by zero\n)");
      }
      printf("Name:Pratik Adhikari\n Roll no:25\n section:A");
    return 0;
}