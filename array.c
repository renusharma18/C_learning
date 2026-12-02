#include <stdio.h>
int main(){
    int arr[2][3], i, j, sum = 0;
    printf("Enter elements of the 2D array:\n");
    for(i = 0; i < 2; i++){
        for(j = 0; j < 3; j++){
            scanf("%d", &arr[i][j]);
            } }
        for(i = 0; i < 2; i++){
        for(j = 0; j < 3; j++){
            printf(" %d\t",  arr[i][j]);
            sum += arr[i][j];
        }
        printf("\n");
    }
    printf("\nSum of all elements in the 2D array: %d\n", sum);

return 0;
}