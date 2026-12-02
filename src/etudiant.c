#include <stdio.h>
#include "etudiant.h"
#include "stats.h"

void afficher_etudiant(const Etudiant *e)
{
    if (e == NULL)
        return;

    double moyenne = calculer_moyenne(e->notes, NB_NOTES_MAX);
    const char *mention = determiner_mention(moyenne);

    printf("====================================\n");
    printf("ID       : %d\n", e->id);
    printf("Nom      : %s\n", e->nom);

    printf("Notes    : ");
    for (int i = 0; i < NB_NOTES_MAX; i++)
    {
        printf("%.2f ", e->notes[i]);
    }

    printf("\nMoyenne  : %.2f\n", moyenne);
    printf("Mention  : %s\n", mention);
    printf("====================================\n");
}