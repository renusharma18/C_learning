#include <stdio.h>
union student{
    int roll;
    char grade;
    float marks;
};
int main(){
    union student s ;
    s.roll = 1;
    s.grade ='A';
    s.marks = 85.5;
    printf("Roll No: %d\n", s.roll);
    printf("Grade: %c\n ", s.grade);
    printf("Marks: %f", s.marks);
    
    
    
    return 0;
}