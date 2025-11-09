#include <stdio.h>

int main() {
    int age;
    char genre;
    printf("Entrez votre age : ");
    scanf("%d", &age);
    printf("Entrez votre genre (M/F) : ");
    scanf(" %c", &genre);
    if ((genre == 'M' || genre == 'm') && age > 20) {
        printf("L'habitant est imposable.\n");
    } else if ((genre == 'F' || genre == 'f') && age >= 18 && age <= 35) {
        printf("L'habitant est imposable.\n");
    } else {
        printf("L'habitant n'est pas imposable.\n");
    }
    return 0;
}