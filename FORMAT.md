 # Format de fichier .nkref

 - **Version :** signature `NKRF` + `u32 version`. Version d'origine : `1`.
   Si l'équipe change ce qui est écrit dans le fichier, le numéro est incrémenté.
 - **Compatibilité :** une planche enregistrée par la version d'origine (v1)
   s'ouvre toujours (test : `tests/test_format_nkref.cpp`).
 - **Conservé :** vue (centre, zoom), thème, grille, images (octets source,
   position, échelle, rotation, opacité), traits crayon.
 - **Perdu à l'enregistrement puis à la réouverture :** historique
   annuler/rétablir, sélection active, outil en cours, textures GPU (recréées
   au chargement), chemins d'origine des images.
 - **Rendu net :** non enregistré. Il se recalcule à l'affichage selon
   échelle × zoom, donc la version reste `1`.