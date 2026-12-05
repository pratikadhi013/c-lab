/* programming no 6 
 to read the marks of 5 subject (out of 100) and print the total, average and percentage*/
 #include <stdio.h>
 int main(){
    float math, biology, chemistry, physics, english, total, average, percentage;
    printf("Enter your Math's marks:\n");
    scanf("%f", &math);

    printf("Enter your Biology marks:\n");
    scanf("%f", &biology);

    printf("Enter your Chemistry marks:\n");
    scanf("%f", &chemistry);

    printf("Enter your  Physics marks:\n");
    scanf("%f", &physics);

    printf("Enter your Englsih marks:\n");
    scanf("%f", &english);
    total=(math+biology+chemistry+physics+english);
    average=(total/5);
    percentage=(total/500)*100;
    printf("Total marks: %.2f(out of 500)\n",total);
    printf("Average: %.2f\n",average);
    printf("Percentage: %.2f\n",percentage);
 printf("Name:Pratik Adhikari\n");
 printf("Roll no:25\n");
 printf("Section:A\n");
return 0;

 }