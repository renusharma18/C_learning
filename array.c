#include <stdio.h>
int main (){
    int i;
    
    int numbers[10];
    int odd = 0, even = 0;
    printf("Enter 10 numbers: ");
    for(i = 0; i < 10; i++){
scanf("%d", &numbers[i]);
    }
for(i = 0; i < 10; i++){
    if(numbers[i] % 2 == 0)
        even = even + 1;
     else 
        odd = odd + 1;
    
}
printf("Total even numbers are: %d", even);
printf("\nTotal odd numbers are: %d", odd);
return 0;
}