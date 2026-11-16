#include <stdio.h>
int main (){
    int maggie, water, pan, masale, temperature;
    printf("Enter packets of maggie used: ");
    scanf("%d", &maggie);
    printf("\nEnter litres of water used: ");
    scanf("%d", &water);
    printf("\nEnter no. of pan used: ");
    scanf("%d", &pan);
    printf("\nEnter packets of masala used: ");
    scanf("%d", &masale);
    printf("\nCheck temperature of water: ");
    scanf("%d", &temperature);
    if (temperature >= 100){
        printf("\nPlain Maggie ready!\n");
    } else if (temperature < 100 ) {
        printf("Boil again");
    }
    return 0;
}