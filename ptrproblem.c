#include <stdio.h>
int main(){
    int a[] = { 10, 11, -1, 56, 67, 5, 4};
    int *p, *q;
    /* p = a;

    printf("%d\n", *p);
    printf("%d %d %d\n", (*p)++, *p++, *++p); // here associativity follows right to left rule
    q = p+3;
    printf("%d\n", *q-3);
    printf("%d\n", *--p+5); //associativity right to left
    printf("%d\n", *p+*q); */
    p = a;
    q = &a[0]+3;
    printf("%d %d %d\n", (*p)++, (*p)++, *(++p));
    printf("%d\n", *p);
    printf("%d\n", (*p)++);
    printf("%d\n", (*p)++);
    q--;
    printf("%d\n", (*(q+2))--);
    printf("%d\n", *(p+2)-2);
    printf("%d\n", *(p++-2)-1);
    return 0;
    
}