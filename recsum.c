#include <stdio.h>
int sum(int n){
    int s = 0;
    if (n == 1){
        return n;
    }
    else{
        s = n + sum(n-1);
        return s;
    }
}
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);
    printf("The sum of first %d natural numbers is: %d\n", n, sum(n));
    return 0;
}