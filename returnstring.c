#include <stdio.h>
char* display();
int main(){
    char *str;
    str = display();
    printf("string is: %s\n", str);
    str[0] = 'h'; // modifying the string will cause segmentation fault because the string is stored in read-only memory
    return 0;
}
char* display(){
    char *str = "Hello World";
    return str;
}