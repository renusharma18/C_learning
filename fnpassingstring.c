#include <stdio.h>
void modify(char [], char []);
int main(){
    
    char s1[] = "RENU", s2[] = "sharma";
    modify (s1, s2);
    return 0;
}
void modify(char s1[], char s2[]){
int i, length = 0;
for(i = 0; s1[i] != '\0'; i++){
   length = length+1;
}
   printf("length of s1: %d\n", length);

   for(i = 0; s2[i] != '\0'; i++){
    if (s2[i] >= 'a' && s2[i] <= 'z'){
        s2[i] = s2[i] - 32;
    }
}
    printf("Modified: %s\n", s2);
   

}
