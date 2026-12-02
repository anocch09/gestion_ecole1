#include "etudiant.h"

int main(void)
{
    Etudiant e1 = {
        1,
        "Anass",
        {15.0, 14.0, 16.0, 14.0}};

    Etudiant e2 = {
        2,
        "Moncif",
        {13.0, 12.0, 11.0, 13.0}};

    Etudiant e3 = {
        3,
        "Zahra",
        {10.0, 7.0, 18.0, 16.0}};

    afficher_etudiant(&e1);
    afficher_etudiant(&e2);
    afficher_etudiant(&e3);

    return 0;
}