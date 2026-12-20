---
type: concept
tags:
  - concepts
  - Optique_géometrique
  - flashcards/Optique_géometrique
MOC:
date_creation: 2026-12-05
Ressources:
  - "[[OPTIQUE GEOMETRIQUE V.pdf]]"
---
# Lentilles minces et relations de conjugaison

> [!info] Définition courte
> Une lentille mince est un volume de matière transparente limité par deux dioptres sphériques dont l'épaisseur au centre est très faible devant les rayons de courbure, permettant d'appliquer les relations de conjugaison dans les conditions de Gauss.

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

## 1. Définition d'une lentille mince

- **Lentille :** Volume de matière transparente, homogène et isotrope, d'indice $n$, limité par deux dioptres d'axes optiques confondus, dont au moins un est sphérique.
- **Lentille mince :** La distance $e$ entre le sommet des deux dioptres ($S_1$ et $S_2$) est très petite devant les rayons de courbure des dioptres ($e \ll |R|$).
- **Stigmatisme :** Une lentille mince présente un stigmatisme approché dans les conditions de Gauss.


## 2. Relations de conjugaison et foyers

### A. Origine au centre optique $O$ (Formule des opticiens et Descartes)
En considérant une lentille d'indice $n$ placée dans l'air ($n_{\text{air}} = 1$) et en appliquant successivement les relations de dioptres pour un objet $A$ donnant une image intermédiaire $A_i$ puis $A'$ ::$$\frac{1}{\overline{OA'}} - \frac{1}{\overline{OA}} = (n-1)\left(\frac{1}{R_1} - \frac{1}{R_2}\right)$$
<!--SR:!2026-12-28,16,290-->
- **Foyer objet $F$ et Foyer image $F'$ :** 
  - Si l'objet est à l'infini, l'image se forme au foyer image $F'$ avec la distance focale image $f' = \overline{OF'}$.
  - Si l'objet est au foyer objet $F$ (distance focale objet $f = \overline{OF}$), l'image est rejetée à l'infini.
- **Relation de conjugaison de Descartes** pour les lentilles minces avec la distance focale image $f'$ :: $$\frac{1}{\overline{OA'}} - \frac{1}{\overline{OA}} = \frac{1}{f'}$$
<!--SR:!2026-12-20,8,250-->

### B. Origine aux foyers (Relation de Newton)
En posant $\overline{FA}$ et $\overline{F'A'}$ les distances algébriques par rapport aux foyers (Relation de Newton pour les lentilles minces)::$$\overline{FA} \cdot \overline{F'A'} = f \cdot f' = -f'^2$$
<!--SR:!2026-12-23,11,270-->

### C. Vergence de la lentille
- Vergence de la lentille **Dans l'air** (en dioptries $\delta$ ou $\text{m}^{-1}$) ::$$\Phi = \frac{1}{f'} = -\frac{1}{f}$$
<!--SR:!2026-12-22,10,270-->
- **Cas général** (indices $n_e$ et $n_s$ d'entrée et de sortie) :
  $$\Phi = \frac{n_s}{f'} = -\frac{n_e}{f}$$


## 3. Lentilles accolées

L'association de deux lentilles minces accolées de centres optiques confondus et de vergences $\Phi_1$ et $\Phi_2$ est équivalente à une lentille unique telle que ::$$\frac{1}{f'} = \frac{1}{f'_1} + \frac{1}{f'_2} \quad \Longleftrightarrow \quad \Phi = \Phi_1 + \Phi_2$$
<!--SR:!2026-12-27,15,290-->


## Concepts liés

- [[Lentilles convergentes, divergentes et grandissement transversal]]
- [[Stigmatisme et conditions de Gauss]]
- [[Nature des objets, des images et foyers optiques]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```