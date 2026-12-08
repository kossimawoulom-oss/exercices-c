#include <stdio.h>
#include <math.h>
#define max_digits 100
double Additionner (double, double);
double Soustraire (double, double);
double Multiplier (double, double);
int Diviser (int, int);
int ResteDiviserEntier (int, int);
int CalculerPuissance (int, int);
int CalculerFactorielle (int);
int CalculerPGCD (int, int);
int CalculerPPCD (int, int);
double Calculatrice (double, double, char);

int main (void) {
    double tpnbre1, tpnbre2,nombre1 = 0, nombre2 = 2;
    char tpoperateur,operateur, ligne[max_digits];
    printf("Profitez des avantages de notre calculatrice ! \U0001F44D\n");
    printf("Vous devez entrer les opérandes avant les opérateurs\n\n");
    printf("Entrez : '+' pour additionner\n\t '-' pour soustraire\n\t '*' pour multiplier\n\t '/' pour diviser\n\t '^'pour la puissance\n\t '!' pour la factorielle\n\t '%%' pour le reste de la division entière\n\t 'g' pour le PGCD\n\t 'p' pour le PPCD\n\t 'q' pour quitter\n\n");
    do{
   if (fgets(ligne, sizeof(ligne), stdin) != 0) {
    if (ligne[0] == 'q' && (ligne[1] == '\n' || ligne[1] == '\0')) {
        printf("Au revoir ! \U0001F44B\n");
        break;
    }
   
    else if (sscanf(ligne, "%lf %lf %c", &tpnbre1, &tpnbre2, &tpoperateur) == 3) {
        nombre1 = tpnbre1;
        nombre2 = tpnbre2;
        operateur = tpoperateur;
        nombre1 = Calculatrice(nombre1, nombre2, operateur);
        printf("Résultat : %.2lf\n", nombre1);
    }
    else if (sscanf(ligne, "%lf %c", &tpnbre2, &tpoperateur) == 2) {
        nombre2 = tpnbre2;
        operateur = tpoperateur;
        nombre1 = Calculatrice(nombre1, nombre2, operateur);
        printf("Résultat : %.2lf\n", nombre1);
    }
    else  if(sscanf(ligne, " %c", &tpoperateur) == 1) {
        operateur = tpoperateur;
        nombre1 = Calculatrice(nombre1, nombre1, operateur);
        printf("Résultat : %.2lf\n", nombre1);
    }
    else {
        printf("Entrée invalide.\n");
    }
}}while(operateur != 'q');
return 0;
}

double Additionner (double nombre1, double nombre2){
    return nombre1 + nombre2 ;
}

double Soustraire (double nombre1, double nombre2){
    return nombre1 - nombre2;
}

int Diviser(int nombre1, int nombre2){
    return nombre1 /nombre2 ;
}
int ResteDiviserEntier (int nombre1, int nombre2){
    return nombre1 % nombre2;
}

double Multiplier (double nombre1, double nombre2){
    return nombre1 * nombre2;
}
int CalculerFactorielle (int nombre){
    if( nombre == 0) {
        return 1;
    }
    return nombre * CalculerFactorielle(nombre - 1);
}

int CalculerPuissance(int x , int y){
    return pow(x, y);
}

int CalculerPGCD(int a,int b){
    if(a < 0) a = (-1 * a);
    if (b < 0) b  = (-1 * b);
    while (b != 0) {
        int reste = a % b;
        a = b;
        b = reste;
    }
    return a;
}

int CalculerPPCD (int a,int b){
    int ppcd = 0; 
    if(a < 0) a = (-1 * a);
    if (b < 0) b  = (-1 * b);
    if (a == 0 && b == 0){
      return 1;
    }
    if (a ==0 || b==0){
        return (a == 0)? a : b;
    }
    int min = (a < b)? a : b;
    for( int i = 2 ; i <= min ; i++){
        if( a % i == 0 && b % i == 0){  
            return i; 
        }
    }
    return 1;
} 

double  Calculatrice (double nombre1, double nombre2, char operateur){
    double resultat;
        switch (operateur) {
            case '+':
                resultat = Additionner(nombre1, nombre2);
                break;
            case '-':
                resultat =  Soustraire (nombre1, nombre2);
                break;
            case '*':
                resultat = Multiplier(nombre1, nombre2);
                break;
            case '/': 
                if (nombre2 == 0){
                    printf("Erreur : division par zéro.\n");
                    return 0;
                }
                resultat = Diviser ((int)nombre1, (int)nombre2);
                break;
            case '^': 
                resultat = CalculerPuissance((int)nombre1, (int)nombre2);
                break;
            case '!': 
            if (nombre2 < 0) {
                    printf("La factorielle d'un nombre négatif n'est pas définie.\n");
                    return 0;
                }
                resultat = CalculerFactorielle((int)nombre2);
                break;      
            case '%':
                if (nombre2 == 0){
                    printf("Erreur : division par zéro.\n");
                    return 0;
                }
                resultat = ResteDiviserEntier((int)nombre1, (int)nombre2);
                break;
            case 'g': 
                resultat = CalculerPGCD((int)nombre1, (int) nombre2);
                break;
            case 'p': 
                resultat = CalculerPPCD((int) nombre1, (int) nombre2);
                break;
            default:
                printf("Opérateur inconnu \U0001F615.\n");
                return 0;
        }
        return resultat;
}