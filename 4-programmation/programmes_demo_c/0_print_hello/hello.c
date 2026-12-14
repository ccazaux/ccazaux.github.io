// Importe la bibliothèque standard d'entrée/sortie (nécessaire pour utiliser printf)
#include <stdio.h>

// Crée une variable globale de type nombre entier (int)
int Temperature_Eau = 24;

// Définit la fonction principale "main" : c'est le point de départ obligatoire de tout programme C
int main(void)
{ //Ouvre le bloc d'instructions de la fonction main

  //Affiche "bonjour!!!" à l'écran ; "\n" sert à faire un saut de ligne
  printf("\nBonjour!!!");
  //Affichage avec remplacement du marqueur %d (decimal integer) par la valeur contenue dans Temperature_Eau
  printf("\nLa temperature est de %d°.\n",Temperature_Eau);

  // Indique au système d'exploitation que le programme s'est terminé sans erreur (0 = succès)
  return 0;

} //Ferme le bloc d'instructions de la fonction main

