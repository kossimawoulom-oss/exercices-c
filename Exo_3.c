#include <stdio.h>

int main(void) {
    int n_produits, quantite, i = 0;
    float prix, TVA, p_t_n, P_T = 0;

    printf("Veuillez entrer le nombre de produits\t \U0001F604: ");
    scanf("%d", &n_produits);

    if (n_produits > 0) {
        while (i < n_produits) {
            printf("\nProduit %d - Entrez le prix HT, la TVA (en %%) et la quantité : ", i + 1);
            scanf("%f %f %d", &prix, &TVA, &quantite);
            // Calcul du prix total du produit n ;
            p_t_n = (1 + (TVA / 100.0)) * prix * quantite;
            P_T += p_t_n;

            printf("Produit %d :\tPrix HT = %.2f\tTVA = %.2f%%\tQuantité = %d\tPrix TTC = %.2f\n", 
                   i + 1, prix, TVA, quantite, p_t_n);
            i++;
        }
        printf("\n\t\tPrix Total = %.2f\n\n", P_T);
    } else {
        printf("Vous savez compter ?\U0001F509\n\a");
    }

    return 0;
}
