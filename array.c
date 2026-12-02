#include <stdio.h>
int main(){
    int arr[3][3], i, j, SR, SC;
    printf("Enter elements of the 2D array:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            scanf("%d", &arr[i][j]);
            } }
            printf("Matrix is:\n");
             for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%d ", arr[i][j]);
        } 
    printf("\n");
}
            for(i = 0; i < 3; i++){
                SR = SC = 0;
        for(j = 0; j < 3; j++){
            SR = SR + arr[i][j];
            SC = SC + arr[j][i];
        }
            printf("SR = %d and SC = %d ", SR, SC);
        }
        printf("\n");

return 0;
    }