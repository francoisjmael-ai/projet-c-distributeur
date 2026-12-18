# Projet C : distributeur de boissons chaudes

Projet ISEN 1, Algorithmique et langage C (décembre 2026).
Équipe **PROJET ALGO NOËL**.

Un distributeur de boissons chaudes en C qui tourne en boucle (seul le propriétaire peut l'arrêter) : fond de caisse, menu des boissons, paiement pièce par pièce avec rendu de monnaie, menu propriétaire protégé par code, statistiques des ventes jour par jour.

## Membres et rôles

| Membre | Rôle | Module |
|---|---|---|
| Nouredine BEN HADJ SALEM | Chef de projet (planning, réunions) | 2. Boissons |
| Maël FRANCOIS-JACOB | Responsable des envois (seul à déposer) | 3. Interface |
| Milan MASCHIO | Membre | 1. Caisse |
| Anthonin DECOMBLE | Membre | 4. Statistiques |

## Modules

| Module | Fichiers | Responsable | Contenu |
|---|---|---|---|
| 1. Caisse | `caisse.h` / `caisse.c` | Milan | Structure `Caisse`, encaissement, calcul du rendu, remboursement, état de la caisse |
| 2. Boissons | `boissons.h` / `boissons.c` | Nouredine | Structure `Boisson` (nom, prix, stock), catalogue, menu, stocks |
| 3. Interface | `interface.h` / `interface.c`, `main.c` | Maël | Menus, saisies contrôlées, code propriétaire, déroulé d'une vente, boucle principale |
| 4. Statistiques | `stats.h` / `stats.c` | Anthonin | Tableau 2D des ventes (jours × boissons), bilan du jour et de la semaine, recettes |

Règles communes :

- tous les montants sont en **centimes**, dans des `int` (120 pour 1,20 €) ;
- **aucune variable globale** : l'état de la machine est dans une structure `Distributeur` créée dans `main()` et passée par pointeur ;
- compilation avec `gcc -Wall -Wextra` **sans avertissement** ;
- les `.h` sont le contrat entre modules : toute modification se discute en équipe et passe par une pull request.

## Compiler et lancer

```sh
make          # compile l'exécutable ./distributeur
./distributeur
make clean    # supprime les fichiers compilés
```

## Organisation GitHub

- une branche par module : `module-caisse`, `module-boissons`, `module-interface`, `module-stats` ;
- chaque branche est fusionnée dans `main` par une **pull request relue par un autre membre** ;
- chaque tâche est une issue assignée à son responsable ;
- chaque version est étiquetée (`v0.1`, `v0.2`, …, `v1.0`) avec une Release GitHub et une entrée dans `CHANGELOG.md`.

Relectures croisées : Milan relit Nouredine, Nouredine relit Maël, Maël relit Anthonin, Anthonin relit Milan.

## Planning

| Date | Étape | Réel |
|---|---|---|
| ven. 18/12 | **Jalon 1** : dépôt, README, les 4 `.h`, issues | |
| 19/12 → 23/12 | Chacun code son module sur sa branche (réunion 1 le 19/12) | |
| dim. 27/12 | **Jalon 2** : `v0.x` qui compile et fait une vente complète (réunion 2) | |
| mer. 30/12 | **`v1.0`** : tout le cahier des charges (réunion 3) | |
| dim. 03/01 | **Rendu final** : évolutions, rapport, diaporama, zip | |
| lun. 04/01 | Soutenance | |

## Utilisation de l'IA

Nous avons utilisé une IA (Claude, d'Anthropic) pour nous aider à préparer le Jalon 1 : mise en forme de ce README, première proposition des structures et prototypes des fichiers `.h`, et liste des issues. Chaque responsable a relu et validé l'en-tête de son module et doit être capable de l'expliquer. Toute autre utilisation de l'IA au cours du projet sera déclarée ici et dans le rapport.
