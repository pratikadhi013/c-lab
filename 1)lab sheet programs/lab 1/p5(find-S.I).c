/* programming no 5 
 to read principal rate and time and print the simple interest and the total amount */
  #include <stdio.h>
  int main(){
 float principal, rate , time , interest , amount;
 printf("Enter principal\n");
 scanf("%f", &principal);
 printf("Enter rate (in percentage)\n");
 scanf("%f", &rate);
 printf("Enter time (in years)\n");
 scanf("%f", &time);
    interest=(principal*rate*time)/100;
    amount= principal + interest;
    printf("The simple interest on your principle is Rs. %.4f\n", interest);
    printf("The total amount on your principle is Rs.%.4f\n", amount);
    printf("Name: Pratik Adhikari\n");
    printf("Roll no:25\n");
    printf("Section:A\n");
    return 0;
  } 