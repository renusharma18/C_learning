#include <stdio.h>
#include <string.h>
int main(){
int i, l;
char ch, str[30];
printf("Enter a string: ");
gets(str);
l = strlen(str);
for (i = 0; i < l/2; i++){
    ch = str[i];
    str[i] =  str[l-i-1];
    str[l-i-1] = ch;
}
printf("After reversing: %s\n", str);
return 0;
}