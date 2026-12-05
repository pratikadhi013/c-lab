#include <stdio.h>
#include <math.h>
int main(){
    float a, b, c, d;
    float r1 , r2;
    printf("Enter the value of a, b and c of the quadratic equation (ax^2 + bx + c = 0): ");
     scanf("%f %f %f", &a, &b, &c);
     d=b*b - 4*a*c;
     if (d<0){
        printf("the root is imaginary");
     }
     else if (sqrt(d)>0){
      r1= (-b + sqrt(d)) /(2 * a);
      r2=(-b - sqrt(d)) /(2 * a);
      printf(" the roots of given eqn are %f and  %f" , r1, r2);
     }
     if(d==0){
      r1=r2= -b/(2*a);
     }

return 0;

} 