#include <stdio.h>
int main(){
    int a[3][3], b[3][3], c[3][3];
    int i, j, k, r1, c1, r2, c2;
    printf("Enter number of rows and columns of 1st matrix:\n");
    scanf("%d %d", &r1, &c1);
    printf("Enter number of rows and columns of 2nd matrix:\n");
    scanf("%d %d", &r2, &c2);
    if(c1 != r2){
        printf("Matrix multiplication is not possible\n");
        return 0;
    }
    printf("Enter elements of the 1st matrix:\n");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            scanf("%d", &a[i][j]);
        } }
        printf("Matrix 1 is:\n");
        for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    printf("Enter elements of the 2nd matrix:\n");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            scanf("%d ", &b[i][j]);
        }}
        printf("Matrix 2 is:\n");
        for(int i = 0; i < 3; i++){
            for(int j = 0; j < 3; j++){
            printf("%d ", b[i][j]);
            }
            printf("\n");
        }
        
        for(int i = 0; i < r1; i++){
            for(int j = 0; j < c2; j++){
                

           c[i][j] = 0;
            }}
            for(int i = 0; i < r1; i++){
                for(j = 0; j < c2; j++){
                    for(k = 0; k < c1; k++){

              c[i][j] = c[i][j] + a[i][k]*b[k][j];
                    }
                }
            }
                    printf("Result:\n");
                    for(i = 0; i < r1; i++){
                        for(j = 0; j < c2; j++){


            
            printf("%d ", c[i][j]);
            } 
        printf("\n");
    }

             


return 0;
}
