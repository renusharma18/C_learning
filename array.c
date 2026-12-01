#include <stdio.h>
int main(){
    int i;
    int arr1[5], arr2[5], sumArr[5];
    printf("Enter 5 elements for the first array: ");
    for (i = 0; i < 5; i++){
        scanf("%d", &arr1[i]);
    }
    printf("Enter 5 elements for the second array: ");
    for (i = 0; i < 5; i++){
        scanf("%d", &arr2[i]);    
}
for(i = 0; i < 5; i++){
    sumArr[i] = arr1[i] + arr2[i];

printf("sumArr element at index %d is: %d\n", i, sumArr[i]);
}
return 0;
} 