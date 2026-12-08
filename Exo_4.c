#include <stdio.h>
int main (void){
    int t;
    float notes;
            printf("Veuillez entrer la taille du tableau.\n\tTaille Tableau = ");
            scanf("%d",&t);
            printf("Veuillez entrer des notes sur 20! \n");
            float Tableau[t];
            //Stockage des notes saisies dans le tableau;
            for(int i = 0; i < t; i++){
                do{
                        printf("Note %d :",i+1); 
                        scanf("%f",&notes);
                        Tableau[i]= notes;
                }while (notes < 0 || notes >20);
            }
            //Affichage des éléments du tableau;
            printf("Vos notes sont:\n");
            for (int j = 0; j < t; j++){
                printf("\tNote étudiant %d : %.1f \n",j+1, Tableau[j]);
            }
  return 0;   
}