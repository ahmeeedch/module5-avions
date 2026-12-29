# Carthage Airways · Module 5 « Gestion des avions »

Un seul `avion.c`, un seul `avion.h`, un `main.c`. Les noms des fonctions et des widgets `av_...` viennent du projet d'origine.

## Compiler et lancer

```sh
make -f Makefile.simple          # ou : chmod +x autogen.sh && ./autogen.sh && make
./src/carthage                   # TOUJOURS depuis ce dossier (les .txt y sont)
```

| Identifiant | Mot de passe | Espace |
|---|---|---|
| `admin` | `admin123` | administrateur |
| `PN1001` | `1234` | personnel navigant (lecture seule) |

## Cahier des charges → fonctions de `avion.c`

| Demande | Fonctions |
|---|---|
| Ajouter, modifier, supprimer, unicité, contrôles | `ajouterAvion`, `modifierAvion`, `supprimerAvion`, `verifierAvion` |
| Rechercher et filtrer | `chercherAvion`, `trierParID`, `trierParCapacite`, `trierParHeures` |
| Recherche du personnel navigant | `chercherAvionConsultation` |
| Avion disponible sur le créneau du vol (fonction spécifique) | `chercherVol`, `prochainVol`, `chercherAvionsDisponibles`, `avionLibre`, `affecterAvion`, `enregistrerAvionVol` |
| PlacesDisponibles = CapaciteMax − PlacesReservees | `placesDisponibles`, `compterReservations` |
| Vols à venir d'un avion | `volsDeAvion` |
| Option 1 : suivi de maintenance | `controlerMaintenance`, `mettreEnMaintenance`, `derniereRevision` |
| Option 2 : historique des interventions | `ajouterIntervention`, `listerInterventions` |

Combos **statiques** : `av_combo_constructeur`, `av_combo_etat`, `av_combo_rech_etat`, `av_combo_int_type`.
Combos **dynamiques** : `av_combo_rech_constructeur`, `av_combo_vol`, `av_combo_int_avion`.

## Corrigé par rapport au projet d'origine

- `avions.txt` était vide à la racine : la liste s'ouvrait vide. Les 10 avions de `src/avions.txt` y sont maintenant.
- `Makefile.simple` ne compilait pas `avion.c`.
- Un modèle avec un espace (« A320 neo ») rendait tout le fichier illisible : il est refusé.
- La fiche ne pouvait pas être remplie depuis la liste, et sa fenêtre n'avait pas de retour.
- La liste des constructeurs restait vide ; la fenêtre du personnel ne s'ouvrait jamais.
- La disponibilité ne regardait pas les autres vols ; les places réservées affichaient « -- ».
- Suppression sans confirmation.

## Ajouté

- 4 fenêtres réunies en onglets dans la page Avions : Liste, Ajouter / Modifier, Disponibilité, Maintenance.
- Passage automatique en `En_Maintenance` quand la révision est atteinte.
- Historique des interventions, avec durée et coût.

## Choix à valider en équipe

- Un avion affecté à un vol à venir ne peut pas être supprimé.
- L'immatriculation d'un avion déjà utilisé par un vol ne change pas : `vols.txt` la garde.
- L'avion du vol est écrit dans `vols.txt`. `affectations_avions.txt` ne sert plus : le module 2 lit la même information.
- Après une révision, un avion `En_Maintenance` redevient `Operationnel` ; un avion `Hors_Service` le reste.
- Un avion qui passe en maintenance garde ses vols à venir : il faut lui choisir un remplaçant.
- La dernière révision est celle de l'historique, elle n'est pas dans `avions.txt`.

## Fichiers

| Fichier | Format |
|---|---|
| `avions.txt` | `id immat modele constructeur capacite annee etat heures revision` (espaces) |
| `interventions.txt` | `id_avion;date;type;duree;cout` |
| `vols.txt` | commun : `id;depart;arrivee;date_dep;date_arr;prix;escales;numero;passagers;avion;iata_dep;iata_arr` |
| `reservations.txt` | module 3, lu seulement |

## À la fusion

| Fichier | Que faire |
|---|---|
| `src/avion.c`, `src/avion.h` | intégrer les API de vol en gardant les adaptateurs vers la structure du projet commun et `vols.txt` |
| `src/callbacks.c` | copier seulement la partie « MODULE », à la fin du `callbacks.c` commun |
| `carthage.glade` | reprendre `av_vbox_module` (page Avions de l'admin) et `av_vbox_epage` (page Avions de `window_personnel`) |
| `main.c`, `connexion.c/.h`, `ui_*`, `support.*` | ne pas copier : déjà dans le projet commun |
| `Makefile` | ajouter `avion.o` ; si les `.txt` sont ailleurs : `-DFICHIER_AVIONS='"donnees/avions.txt"'` |

Appels à ajouter dans le projet commun, après `ui_habiller()` et `shell_attacher()` :

```c
av_admin_ouvrir(fenetre_admin);
av_espace_ouvrir(window_personnel);
```
