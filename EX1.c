#include <stdio.h>

int main() {
    float km, prix;
    printf("Entrez le nombre de kilometres parcourus : ");
    scanf("%f", &km);
    if (km <= 10) {
        prix = km * 2;
    } else {
        prix = 10 * 2 + (km - 10) * 1.5;
    }
    printf("Le prix total du trajet est : %.2f DH\\km", prix);
    return 0;
}