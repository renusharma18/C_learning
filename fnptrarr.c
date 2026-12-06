#include <stdio.h>
void sum(int a, int b){
    printf("%d\n", a+b);
}
void sub(int a, int b){
    printf("%d\n", a-b);
}
void div(int a, int b){
    printf("%d\n", a/b);
}
void mul(int a, int b){
    printf("%d\n", a*b);
}
int main(){
    int choice, a, b;
    printf("Enter the choice: \n0 for sum\n1 for sub\n2 for div\n3 for mul\n");
    scanf("%d", &choice);
    printf("Enter the numbers: ");
    scanf("%d %d", &a, &b);
    void (*fptr[10])(int, int) = {sum, sub, div, mul};
    (*fptr[choice])(a, b);
    return 0;
} 
   