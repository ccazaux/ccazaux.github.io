//Vérification du mot de passe
//Trouver le mot de passe
//Quel est le nom de la fonction qui enregistre le mot de passe entré par l'utilisateur?
//Quel est le nom de la fonction qui compare le mot de passe entré par l'utilisateur et le mot de passe stocké dans le programme?

#include <stdio.h>
#include <string.h>

int main() {
    char input[20]; // Tableau de caracteres pour stocker le mot de passe entrée par l'utilisateur
    const char password[] = "admin1234";  // Tableau de caracteres constant pour stocker le mot de passe du programme

    printf("Entrez le mot de passe : ");
    scanf("%s", input);

    // Illustration du if / else
    if (strcmp(input, password) == 0) 
    {
        printf("Accès autorisé.\n");
    }
    else
    {
        printf("Accès refusé ! Tentative suspecte.\n");
    }

    return 0;
}

