# Décisions techniques et d'organisation — NkRef

Décision S1-1 : Impossibilité de supprimer et d'annuler une action faite
- Problème :L'artiste observé ne peut ni supprimer facilement un élément/une action réalisée sur la planche ni annuler (et rétablir) une action effectuée par erreur, ce qui rallonge la tâche et provoque des manipulations répétitives ou des abandons.
- Option A : Ajouter un historique d'actions dédié (pile d'annulation/rétablissement) et une action de suppression ciblée sur la sélection courante via la modification la plus petite possible, en utilisant uniquement les types et conteneurs du moteur (`NkVector`, `NkString`, `NkPrintf`, logger) et en démarrant par un test qui échoue avant la correction et passe après.
- Option B : Réécrire ou refondre l'ensemble de la gestion de la scène et de l'interface en introduisant des structures génériques externes avant de traiter la suppression et l'annulation.
- Choix : Option A.
- Raison : L'Option A limite l'impact au périmètre nécessaire (suppression d'une action/élément et pile annuler/rétablir), respecte l'interdiction d'utiliser la bibliothèque standard et l'architecture du kit Nkentseu, facilite la preuve par test avant/après ainsi que la relecture par le binôme, et prépare directement l'exigence d'annulation des gestes ajoutés.
 Décision S3-1 : Format de version et gestion de la rétrocompatibilité
- Problème :Comment introduire le numéro de version pour l'évolution du format .nkref sans casser l'ouverture des anciennes planches existantes créées en version d'origine.
- Option A :Modifier brutalement la structure binaire de sauvegarde en forçant la version 2 sans prendre en compte la lecture des anciennes planches.
- Option B :Conserver la version 1u lue à l'offset de NkRefFile.h (ligne 165) pour la planche témoin d'origine, conditionner la lecture selon la version détectée, et écrire un test automatisé de rétrocompatibilité ouvrant l'ancienne planche.
- Choix : Option B.
- Raison :L'Option B respecte l'exigence d'évolution du format et la relecture d'une ancienne planche d'origine sans perte de données, validée automatiquement par le script de non-régression.

Décision S3-2 : Structure de l'annulation (Undo/Redo) de la suppression d'image
- Problème :Comment permettre à l'artiste d'annuler et rétablir la suppression d'une image sans utiliser la bibliothèque standard C++.
- Option A :Recréer une pile d'historique complete avec NkVector stockant les copies des éléments retirés de la planche et leurs coordonnées.
- Option B :Recharger tout le fichier nkref depuis le disque à chaque action d'annulation.
- Choix :Option A.
- Raison :L'Option A est performante, instantanée en mémoire, et n'utilise que les primitives de NkVector du kit Nkentseu sans toucher au disque.