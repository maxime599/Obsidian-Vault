---
type: concept
tags:
  - concepts
  - Elen-Ener
  - flashcards/Elen-Ener 
MOC:
date_creation: 2026-12-15
Ressources:
---

# Le moteur asynchrone

> [!info] Définition courte
> 

```dataviewjs
const currentFile = app.workspace.getActiveFile();
const cache = app.metadataCache.getFileCache(currentFile);

if (cache && cache.headings) {
    let toc = "";
    for (let h of cache.headings) {
        // Optionnel : ignorer le tout premier titre niveau 1 si c'est le titre de la note
        if (h.level === 1) continue;
        
        // Calcul de l'indentation selon le niveau du titre (h2, h3, etc.)
        const indent = "    ".repeat(h.level - 2);
        toc += `${indent}- [[#${h.heading}|${h.heading}]]\n`;
    }
    dv.paragraph(toc);
} else {
    dv.paragraph("Aucun titre trouvé dans cette note.");
}
```

> [!note] Definition
> Un moteur asynchrone est un recepteur équilibré  : Il est composé de 3 éléments identiques que l'on nomme "Bobinage" ou "Enroulement".
> Il est alimenté uniquement par des tensions composées $U$

## Savoir quel couplage prendre
### Méthode générale
Méthode pour savoir quel couplage prendre (étoile ou triangle) :
?
Si $T_{min_{moteur}}<U$, c'est un montage triangle. Sinon, c'est un étoile.
<!--SR:!2026-12-23,3,250-->

### Exemple
Il y a toujours 2 tensions annoncées. Par exemple 230/400V

**Tension n°1** = tension que peut supporter **un** bobinage ou un enroulement.
**Tension n°2** = tension que peuvent supporter **deux** bobinage ou enroulement en série

Il est uniquement alimenté par des tensions composées $U = 400 V$ par exemple (tension du réseau). Donc en étoile, chaque bobinage reçoit 400V alors qu'il en supporte 230. On ne peut donc que le brancher en triangle.
## Zoom dans le moteur
![[Excalidraw/Drawing 2026-12-08 13.36.54.excalidraw]]
## Rendement d'un moteur
Rendement d'un moteur :: $\eta = \frac{P_{U}}{P_{A}}<1$
<!--SR:!2026-12-24,4,270-->



## Concepts liés

- [[Couplages des récepteurs triphasés équilibrés (Étoile et Triangle)]] 


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date_cours ASC
```
