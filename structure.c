#include <stdio.h>
struct student{
    int roll;
    float marks;
    char name[20];
};
int main (){
    struct student s;
    printf("Enter information of student: ");
    scanf("%d %f %s", &s.roll, &s.marks, s.name);
    printf("Roll no. = %d\nMarks = %f\nName = %s", s.roll, s.marks, s.name);
    
    
   
return 0;

}