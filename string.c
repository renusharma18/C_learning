#include <stdio.h>
#include <string.h>
int main(){
    char name[30];
    int i = 0, count = 0;
    printf("Enter your name: ");
    gets(name );
   while(name[i] != '\0'){
    count ++;
    i++;
   }
   printf("The length of your name is %d\n", count);
return 0;
}

