/*
programming task 2 
 to swap numbers without using temp*/

 #include <stdio.h>
 int  main(){
    int a,b;
    printf("Enter 2 integers: \n");
    scanf("%d %d", &a,&b);
    printf("Before swap: a=%d b=%d\n", a,b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("After swap: a=%d b=%d\n",a,b);
    printf("Name:Pratik Adhikari\n Roll no:25\n section:A");
    return 0;
 }
   