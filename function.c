// with arguments and with return value
#include <stdio.h>
int sum(int a, int b); //function prototype
int main(){
    int a, b;
    printf("Enter the numbers: ");
    scanf("%d %d", &a, &b);
    
    printf("%d", sum(a,b));// function call
    return 0;

}
int sum(int a, int b){ // function definition
    return a+b;
}