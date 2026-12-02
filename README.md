# Système de gestion académique

## Description

Ce projet consiste à développer une application modulaire de gestion académique en langage C.

L'application permet de gérer des fiches d'étudiants contenant leur identifiant, leur nom et leurs notes, puis de calculer leur moyenne générale et leur mention académique.

Le projet a été réalisé dans le cadre du TP de **Programmation C Avancée et Complexité**.

## Objectifs

Le projet permet de mettre en pratique :

- La création d'une architecture logicielle modulaire.
- La séparation des fichiers `.h` et `.c`.
- Les gardes d'inclusion des fichiers d'en-tête.
- La compilation séparée avec GCC.
- L'utilisation de l'option `-Iinclude`.
- L'édition de liens entre plusieurs fichiers objets.

## Structure du projet

```text
gestion_ecole/
├── include/
│   ├── etudiant.h
│   └── stats.h
│
├── src/
│   ├── etudiant.c
│   ├── stats.c
│   └── main.c
│
└── build/
```

## Description des fichiers

### `include/etudiant.h`

Contient la définition de la structure `Etudiant`, la constante `NB_NOTES_MAX` et le prototype de la fonction `afficher_etudiant()`.

### `include/stats.h`

Contient les prototypes des fonctions de traitement statistique :

- `calculer_moyenne()`
- `determiner_mention()`

### `src/stats.c`

Contient l'implémentation des fonctions de calcul de la moyenne et de détermination de la mention.

### `src/etudiant.c`

Contient l'implémentation de la fonction `afficher_etudiant()`.

### `src/main.c`

Contient le programme principal et crée deux étudiants afin de tester les différentes fonctionnalités.

## Règles des mentions

La mention est déterminée selon la moyenne générale :

| Moyenne | Mention |
|---|---|
| ≥ 16 | Très Bien |
| ≥ 14 | Bien |
| ≥ 12 | Assez Bien |
| ≥ 10 | Passable |
| < 10 | Ajourné |

## Compilation

La compilation est effectuée séparément pour chaque fichier source.

```bash
gcc -Iinclude -c src/stats.c -o build/stats.o
gcc -Iinclude -c src/etudiant.c -o build/etudiant.o
gcc -Iinclude -c src/main.c -o build/main.o
```

## Édition de liens

Après la compilation, les fichiers objets sont liés pour créer l'exécutable final :

```bash
gcc build/main.o build/etudiant.o build/stats.o -o build/gestion_scolaire
```

## Exécution

Sous Windows PowerShell :

```powershell
.\build\gestion_scolaire.exe
```

## Résultat attendu

Le programme affiche pour chaque étudiant :

- Son identifiant.
- Son nom.
- Ses notes.
- Sa moyenne générale.
- Sa mention académique.

## Technologies utilisées

- **Langage :** C
- **Compilateur :** GCC
- **Système :** Windows
- **Gestion de versions :** Git / GitHub

## Auteur

Projet réalisé dans le cadre des travaux pratiques de Programmation C Avancée et Complexité.
