#include <stdio.h>
int main(){
    int arr1[3][3], i, j;
    int arr2[3][3], sum[3][3];
    printf("Enter elements of the 1st array:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            scanf("%d", &arr1[i][j]);
            } }
            printf("Matrix 1 is:\n");
             for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%d ", arr1[i][j]);
        } 
    printf("\n");
}
printf("Enter elements of the 2nd array:\n");
            for(i = 0; i < 3; i++){
            
        for(j = 0; j < 3; j++){
        scanf("%d", &arr2[i][j]);
            }  }
            printf("Matrix 2 is:\n");
            for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%d ", arr2[i][j]);
        }
        printf("\n");
    }
    printf("Sum of the two matrices is:\n");
            for(i = 0; i < 3; i++){
     for(j = 0; j < 3; j++){
        
                sum[i][j] = arr1[i][j] + arr2[i][j];
        
printf(" %d ", sum[i][j]);
     }
printf("\n");
    }
return 0;
    }