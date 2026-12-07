#include <stdio.h>
struct student{
    int roll;
    char name[30];
    float marks;
};
int main(){
    struct student s[3];
    for (int i = 0; i < 3; i++){
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);

    }
     for (int i = 0; i < 3; i++){
        printf("%d  %s  %.2f\n", s[i].roll, s[i].name, s[i].marks);
     }
     return 0;

    
}