#include <stdio.h>
struct student{
    int roll;
    char name[30];
    float marks;
};
struct student s = { 1, "John", 85.5};
int main(){
    struct student *ptr = &s;
    printf("Roll no. is %d\nName is %s\nMarks are %.2f\n", ptr->roll, ptr->name, ptr->marks);
    return 0;
}