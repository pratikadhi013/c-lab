/* programming no 7 
to print the sizes in bytes of char,short,int,long,float and double using size of,in a formatted table */

#include <stdio.h>
int main(){
    printf(" DATA TYPES \t \t SIZE(in bytes)\n");
     printf("---------------------------------------------------------\n");

      printf(" size of char\t \t %zu bytes \n",(sizeof (short)));
      printf(" size of int \t \t %zu bytes\n ",(sizeof (int)));
      printf("size of long \t \t %zu bytes\n ",(sizeof(long)));
      printf("size of float \t \t %zu bytes\n ",(sizeof (char)));
      printf("size of short \t \t %zu bytes\n ",(sizeof (float)));
      printf("size of double \t  %zu bytes\n ",(sizeof (double)));
      printf("---------------------------------------------------------\n");

      printf("Name:Pratik Adhikari\n");
      printf("Roll no:25\n");
      printf("Section:A\n");


    return 0;
}