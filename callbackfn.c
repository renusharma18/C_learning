#include <stdio.h>
void sum(int a, int b){
    printf("sum = %d\n", a+b);
}
void sub(int a, int b){
    printf("sub = %d\n", a-b);
}
void display(void (*fptr)(int, int)){
    fptr(10,8);

}
int main(){
    void (*ptr)(int, int);
    display(sum);
    display(sub);
    return 0;
}
    