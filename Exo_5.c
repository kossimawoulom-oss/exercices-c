#include <stdio.h>
int main(void){
    int taille, n_p = 0, n_o = 0, n_n = 0;
    float notes = 0.0, max, min, moyenne;
    #define taillemax 100;
    printf("Veuillez entrer le nombre d'éléments");
    scanf("%d",&taille);
    float Tableau[taillemax];
    for(int k = 0; k < taille; taille++){
    }
    for(int i = 0; i < taille; i++){
        do{
            printf("\tNote %d: ",i+1);
            scanf("%f",&notes);
        }while(notes >20);
            Tableau[i] = notes;
            moyenne += (Tableau[i]) / taille;
            max = Tableau[0];
            min = Tableau[0];
            for (int j =0; j < taille; j++){
                if (Tableau[j] > max)
                        max = Tableau[j];
                if(Tableau[j] < min)
                        min = Tableau[j];
            }
                if(notes < 0)
                    n_n++;
                else if(notes == 0)
                    n_o++;
                else
                    n_p++;
    }
    //Affichages des résultats;
    printf("\tNombres de notes positives : %d \n",n_p);
    printf("\tNombres de notes négatives : %d \n",n_n);
    printf("\tNombres de notes nulles, %d \n",n_o);
    printf("\tNote maximale : %.2f \n",max);
    printf("\tNote minimale : %.2f \n",min);
    printf("\tVotre moyenne est : %.2f \n", moyenne);
    return 0;
}
