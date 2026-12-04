#include <stdio.h>
#include <string.h>
int main(){
    int i, l1, l2;
    char s1[30], s2[6];
    printf("Enter s1: ");
    gets(s1);
    printf("Enter s2: ");
    gets(s2);
    l1 = strlen(s1);
    l2 = strlen(s2);
    for (i = 0; i < l2; i++){
        s1[l1 + i] = s2[i];
    }
    printf("After concatenation: %s\n", s1);
    return 0;
}