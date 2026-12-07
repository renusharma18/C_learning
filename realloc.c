#include <stdio.h>
#include <stdlib.h>
int main(){
    int n,i,*ptr;
    printf("Enter total no. of values: ");
    scanf("%d", &n);
    ptr = (int*)calloc(n,sizeof (int));
   printf("Enter Values: ");
    for(i = 0; i < n; i++){
        scanf("%d", (ptr + i));
   }
   printf("Enter updated n: ");
   scanf("%d", &n);
   int *ptr1 = (int*)realloc(ptr, n*sizeof(int));
   printf("previous address = %d\nupdated address = %d\n", ptr, ptr1);
    printf("Entered values are: ");
    for(i = 0; i < n; i++){
        printf("%d ", *(ptr + i));
    }
free(ptr1);

}