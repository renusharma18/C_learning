#include <stdio.h>
int main (){
    int a = 10, b = 9;
    int *p, *q;
    p = &a, q = &b;
    printf("a = %d\n", a);
    printf(" a = %d\n", *p);
    printf("b = %d\n", b);
    printf("b = %d\n", *q);
    printf("address of a = %x\n", &a);
    printf("address of a = %x\n", p);
     printf("address of b = %x\n", &b);
     printf("address of b = %x\n", q);
     return 0;
    
}