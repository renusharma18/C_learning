#include <stdio.h>
// tail recursion
/*int print(int n){
    if (n<1){
        return;
    }
    else{
        printf("%d ", n);
        print(n/2);
    }
}
int main(){
    print(10);
    return 0;
} */
// non tail recursion
int print(int n){
    if (n < 1){
        return ;
    }
    else{
        return 1 + print(n/2);
    }
}
int main(){
    int x;
x = print(10);
printf("%d ", x);
return 0;
}