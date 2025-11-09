#include <stdio.h>

int main() {
    float conso, total;
    printf("Entrez la consommation en kWh : ");
    scanf("%f", &conso);
    if (conso <= 100) {
        total = conso * 0.90;
    } else if (conso <= 200) {
        total = 100 * 0.90 + (conso - 100) * 0.80;
    } else {
        total = 100 * 0.90 + 100 * 0.80 + (conso - 200) * 0.70;
    }
    printf("Le montant total a payer est : %.2f DH\n", total);
    return 0;
}