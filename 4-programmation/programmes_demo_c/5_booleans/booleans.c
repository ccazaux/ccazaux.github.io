// Code de véification de conditions avant lancement processus
// TODO : 
// Compiler et tester le code
// Lire le code est trouver le mot de passe administrateur
// Rechercher la condition logique qui définit si le lancement est autorisé ou non ( Rappel :  && signifie "et", || signifie "ou")
// Modifier cette condition de façon à ce que l'administrateur puisse lancer le processus même si les quantités  de mémoire  sont insuffisantes.


#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <sys/statvfs.h>
#include <termios.h>
#include <unistd.h>

#define SEUIL_RAM_MO   8000
#define SEUIL_DISK_MO  20000

/* Prototypes */
bool disk_OK(unsigned long *libre_mo);
bool RAM_OK(unsigned long *libre_mo);
bool admin_OK(void);

int main(void)
{
    unsigned long disque_mo = 0, ram_mo = 0;

    bool disk  = disk_OK(&disque_mo);
    bool ram   = RAM_OK(&ram_mo);
    bool admin = admin_OK();

    printf("\n--- Résultat des tests ---\n");
    printf("Espace disque : %lu M %s %d M  \t=> disk_OK =%s\n",
           disque_mo, disk ? ">=" : "<", SEUIL_DISK_MO, disk ? "true" : "false");
    printf("RAM disponible : %lu M %s %d M  \t=> RAM_OK  =%s\n",
           ram_mo, ram ? ">=" : "<", SEUIL_RAM_MO, ram ? "true" : "false");
    printf("Mot de passe : %s  \t\t=> admin_OK=%s\n",
           admin ? "correct" : "incorrect", admin ? "true : Mode administrateur" : "false : Mode utilisateur sans privilèges");

    if (  disk && ram && admin)
        printf("\n=== Lancement processus autorisé! ===\n\n");
    else
        printf("\n=== Lancement non autorisé! ===\n\n");

    return 0;
}

/* Espace disque libre sur la partition racine "/" (en Mo) */
bool disk_OK(unsigned long *libre_mo)
{
    struct statvfs st;
    if (statvfs("/", &st) != 0) {
        perror("statvfs");
        *libre_mo = 0;
        return false;
    }
    *libre_mo = (unsigned long)(((unsigned long long)st.f_bavail * st.f_frsize) / (1024 * 1024));
    return *libre_mo >= SEUIL_DISK_MO;
}

/* RAM disponible (en Mo), lue dans /proc/meminfo (MemAvailable) */
bool RAM_OK(unsigned long *libre_mo)
{
    FILE *f = fopen("/proc/meminfo", "r");
    char ligne[256];
    unsigned long ko = 0;

    *libre_mo = 0;
    if (!f) {
        perror("/proc/meminfo");
        return false;
    }
    while (fgets(ligne, sizeof ligne, f)) {
        if (sscanf(ligne, "MemAvailable: %lu kB", &ko) == 1)
            break;
    }
    fclose(f);

    *libre_mo = ko / 1024;
    return *libre_mo >= SEUIL_RAM_MO;
}

/* Demande le mot de passe (saisie masquée) : OK si "admin" */
bool admin_OK(void)
{
    struct termios ancien, nouveau;
    char mdp[64];

    printf("Mot de passe : ");
    fflush(stdout);

    tcgetattr(STDIN_FILENO, &ancien);
    nouveau = ancien;
    nouveau.c_lflag &= ~ECHO;
    tcsetattr(STDIN_FILENO, TCSANOW, &nouveau);

    if (!fgets(mdp, sizeof mdp, stdin))
        mdp[0] = '\0';

    tcsetattr(STDIN_FILENO, TCSANOW, &ancien);
    printf("\n");

    mdp[strcspn(mdp, "\n")] = '\0';
    return strcmp(mdp, "admin") == 0;
}
