#include <stdio.h>
#include <string.h>
int main(){
    char s1[30];
    int i = 0, count = 0;
    printf("Enter s1: ");
    gets(s1);
while(s1[i] != '\0'){
    count ++;
    i++;
}
printf("Length of s1 is: %d\n", count);
return 0;
}

