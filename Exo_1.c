#include <stdio.h>
int main (void){
    int age;
     do{
    printf("\tCher client, entrez votre âge pour connaître votre catégorie.");
    scanf("%d",&age);
        switch(age){
            case 6:
            case 7:
                printf("Vous êtes Poussin.\n");break;
            case 8:
            case 9: 
                printf("Vous êtes Pupille.\n");break; 
            case 10:
            case 11: 
                printf("Vous êtes Minime .\n");break;
            case 12:
            case 15: 
                printf("Vous êtes Cadet. \n");break;
            case 16:
            case 18: 
            printf("Vous êtes Junior. \n");break;
            default:
                if(age >= 19 && age < 122){
                    printf("Vous êtes Senior.");
                }
                else{
                    printf("vous n'êtes pas éligible.\n");
                } 
            break;
        }
        }while(age < 0);
return 0;
}