#include <stdio.h>
int main (void){
    float masse;
    float prix;
    do{
        printf("Veuillez entrer le poids de votre colis en gramme");
        scanf("%f",&masse);
        if(masse >= 0){
            prix = 2.5;
        }
        else if (masse < 100 && masse <= 500){
            prix = 5.00 ;
        }
        else if (masse < 500 && masse <=2000){
            prix = 8.5;
        }
        else{
            prix = 15.00;
        }
    }while(masse < 0);
    printf("Le prix de votre colis est %.2f",prix);
return 0;
}