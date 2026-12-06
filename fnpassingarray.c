#include <stdio.h>
int avg(int [], int);
int main(){
    int marks[] = {95, 94, 97, 96, 93, 95};
    int average, size;
    size = sizeof(marks)/sizeof(marks[0]);
average = avg(marks, size);
printf("average of marks = %d\n", average);
printf("inside main function size of array is: %d bytes\n", sizeof(marks));
return 0;

}
int avg(int marks1[], int size){
int i, sum = 0, average;
for ( i = 0; i < size; i ++){
    sum = sum + marks1[i];
}
average = sum/size;

return average;
}