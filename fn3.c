//without arguments and with return value
#include <stdio.h>
int sum();
int main(){
    int s;
    s = sum();
    printf("sum = %d\n", s);
    return 0;
}
int sum(){
    int a, b, sum = 0;
    printf("enter two numbers: \n");
    scanf("%d %d", &a, &b);
    sum = a + b;
    return sum;
}