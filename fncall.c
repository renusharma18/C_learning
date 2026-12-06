#include <stdio.h>
// call by value
/*void fun(int, int);
int main(){
    int a = 5, b = 7;
    fun(a, b);
printf("inside main a = %d, b = %d\n", a, b);
}
void fun(int a, int b){
    a = 7;
    b = 5;
    printf("inside fun a = %d, b = %d\n", a, b); */
    // call by reference
void fun(int*, int*);
int main(){
    int a = 5, b = 7;
    fun(&a, &b);
printf("inside main a = %d, b = %d\n", a, b);
}
void fun(int* a, int* b){
    *a = 7;
    *b = 5;
    printf("inside fun a = %d, b = %d\n", *a, *b);
}