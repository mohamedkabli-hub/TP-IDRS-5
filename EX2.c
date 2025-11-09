#include <stdio.h>

int main() {
    float note;
    printf("Entrez la note de l'etudiant : ");
    scanf("%f", &note);
    if (note < 10) {
        printf("Appreciation : Insuffisant\n");
    } else if (note < 14) {
        printf("Appreciation : Assez bien\n");
    } else if (note < 16) {
        printf("Appreciation : Bien\n");
    } else {
        printf("Appreciation : Tres bien\n");
    }
    return 0;
}