#include <stdio.h>
int *returningptr(int []);
int main(){
    int a[] = { 10, 11, -1, 56, 67, 5, 4};
    int *p;
    p = returningptr(a);
    printf("%d\n", *p);
    return 0;
}
int *returningptr(int a[]){
    int *p;
    p = a+2;
    return p;
}