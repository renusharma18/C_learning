#include <stdio.h>
int main(){
    int a[] = {0, 1, 2, 3, 4, 5};
    int *p = a;
    int *q = &a[3];
    
    printf("%d\n", *p);
  p =  p + 2;
    printf("%d\n", *p);
    printf("q-p = %d\n", q-p);
    printf("p-q = %d\n", p-q);
    printf("%d\n", *q);
    q = q-2;
    printf("%d\n", *q);
    return 0;
}