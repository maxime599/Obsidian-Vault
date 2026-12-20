---
type: concept
tags:
  - concepts
  - Optique_géometrique
  - flashcards/Optique_géometrique
MOC:
date_creation: 2026-12-05
Ressources:
  - "[[OPTIQUE GEOMETRIQUE VI.pdf]]"
---
# Instruments d'optique (Puissance et grossissement)

> [!info] Définition courte
> Les instruments d'optique se divisent en instruments visuels et de projection, caractérisés par leur puissance (pour l'observation d'objets rapprochés) ou leur grossissement (pour l'observation à l'infini).

```dataviewjs
const currentFile = app.workspace.getActiveFile();
const cache = app.metadataCache.getFileCache(currentFile);

if (cache && cache.headings) {
    let toc = "";
    for (let h of cache.headings) {
        if (h.level === 1) continue;
        const indent = "    ".repeat(h.level - 2);
        toc += `${indent}- [[#${h.heading}|${h.heading}]]\n`;
    }
    dv.paragraph(toc);
} else {
    dv.paragraph("Aucun titre trouvé dans cette note.");
}
```

## 1. Classification des instruments

1. **Instruments visuels :** Donnent une image virtuelle observée par l'œil.
   - *Vision rapprochée* (loupe, microscope) : caractérisés par la **puissance** $P$.
   - *Vision lointaine* (jumelles, lunette, télescope) : caractérisés par le **grossissement** $G$.
2. **Instruments de projection :** Forment une image réelle sur un écran ou un capteur (caractérisés par le grandissement $\gamma$).


## 2. La Puissance ($P$)

Utilisée pour les instruments d'observation d'objets rapprochés (calcul de la puissance)::$$P = \frac{\theta'}{\overline{AB}}$$
<!--SR:!2026-12-15,3,230-->
*(avec $\theta'$ l'angle apparent de l'image à travers l'instrument et $\overline{AB}$ la taille de l'objet).*

- **Puissance intrinsèque ($P_i$) :** Valeur obtenue pour une observation à l'infini ou œil au foyer ::$$P_i = -\frac{1}{f'}$$
<!--SR:!2026-12-14,1,150-->


## 3. Le Grossissement ($G$)

Utilisé pour les instruments d'observation d'objets situés à l'infini :
$$G = \frac{\theta'}{\theta}$$
*(avec $\theta'$ l'angle sous lequel est vue l'image à travers l'instrument et $\theta$ l'angle à l'œil nu).*

- **Grossissement intrinsèque ($G_i$) en configuration afocale :**::$$G_i = -\frac{f'_1}{f'_2}$$
<!--SR:!2026-12-15,2,190-->


## 4. Relation entre grossissement et puissance

En considérant la distance d'observation directe $D$ de l'objet à l'œil ($\theta = \frac{\overline{AB}}{D}$) :
$$G = D \cdot P$$
- **Grossissement commercial ($G_c$) :** Défini pour une observation à la distance minimale de vision distincte ($D = -0,25\text{ m} = -\frac{1}{4}\text{ m}$) ::$$G_c = \frac{1}{4f'} = -\frac{P_i}{4}$$
<!--SR:!2026-12-15,3,250-->


## Concepts liés

- [[Systèmes centrés et formule de Gullstrand]]
- [[Exemples d'instruments d'optique et physiologie de l'œil]]
- [[Nature des objets, des images et foyers optiques]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```