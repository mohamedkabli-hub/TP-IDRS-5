#include <stdio.h>

int main() {
    int nb;
    float total;
    printf("Entrez le nombre de photocopies : ");
    scanf("%d", &nb);
    if (nb <= 10) {
        total = nb * 0.50;
    } else if (nb <= 30) {
        total = 10 * 0.50 + (nb - 10) * 0.25;
    } else {
        total = 10 * 0.50 + 20 * 0.25 + (nb - 30) * 0.20;
    }
    printf("Le montant total a payer est : %.2f DH\n", total);
    return 0;
}