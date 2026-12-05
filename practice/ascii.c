// ascii value of a = 97 and z=172

#include <stdio.h>
int main(){
 char ch;
 printf("ENTER CHARACTER\n");
 scanf("%c", & ch );
if(ch>=97 && ch<=172)
printf(" It is a lowercase character.\n");
else
 printf(" It is not a lowercase character.");
    return 0;
}