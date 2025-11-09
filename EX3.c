#include <stdio.h>

int main() {
    float montant, montantFinal;
    printf("Entrez le montant d'achat (en DH) : ");
    scanf("%f", &montant);
    if (montant < 100) {
        montantFinal = montant;
    } else if (montant <= 500) {
        montantFinal = montant - (montant * 0.05);
    } else {
        montantFinal = montant - (montant * 0.10);
    }
    printf("Le montant a payer apres remise est : %.2f DH\\n", montantFinal);
    return 0;
}