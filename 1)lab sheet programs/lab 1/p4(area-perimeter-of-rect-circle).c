/* lab 1 programming no 4 
  to read length and breadth of a rectangle and print its area and perimeter and to read a radius of circle to print its area and circumference ro 2 decimal place*/

  #include <stdio.h>
  #define PI 3.14
 
  int main(){
  float length, breadth, radius, circleArea, circleCircumference;

  printf("Enter the length and breadth of rectangle in metres:\n");
  scanf("%f %f", &length, &breadth);
  printf("The area of rectangle is:%.2f sq.m\n ", length*breadth);
  printf("The perimeter of rectangle is:%.2f m\n ",2*(length +breadth));
printf("Enter the radius of circle in centimeters:\n");
scanf("%f", &radius);
  circleArea=PI*radius*radius;
  circleCircumference=2*PI*radius;
printf("The area of circle is %.2f sq.cm\n ", circleArea);
printf("The circumference of circle is %.2f cm\n ", circleCircumference);
printf("Name:Pratik Adhikari\n");
printf("Roll no:25\n"); 
printf("Section:A\n"); 
return 0;
  }
