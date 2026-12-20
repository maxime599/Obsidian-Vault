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
# Systèmes centrés et formule de Gullstrand

> [!info] Définition courte
> Un système centré est une succession de milieux transparents séparés par des dioptres ou miroirs possédant un axe optique commun, caractérisé par ses plans principaux, ses foyers et sa vergence globale déterminée notamment par la formule de Gullstrand.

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

## 1. Définitions et éléments cardinaux d'un système centré

- **Système centré :** Série de milieux transparents séparés par des dioptres et/ou des miroirs ayant le même axe optique (vérifiant le stigmatisme approché et l'aplanétisme de Gauss).
- **Plans principaux ($P, P'$) :** Plans conjugués pour lesquels le grandissement transversal vaut ==$\gamma = +1$==. Leurs intersections avec l'axe optique définissent les **points principaux** $H$ et $H'$.
- **Distances focales** (système centré) : ::$f = \overline{HF}$ (objet) et $f' = \overline{H'F'}$ (image).
<!--SR:!2026-12-26,14,290-->
- **Points nodaux ($N, N'$) :** Points conjugués pour lesquels :: le grossissement angulaire vaut $G = +1$.
<!--SR:!2026-12-26,14,290-->
- **Vergence du système** (système centré) :  ::$$\Phi = \frac{n'}{f'} = -\frac{n}{f}$$
<!--SR:!2026-12-14,2,190-->


## 2. Relations de conjugaison et grandissement

- **Origine aux points principaux $H$ et $H'$ (Relation de Descartes) :**:$$\frac{n'}{\overline{H'A'}} - \frac{n}{\overline{HA}} = \Phi \quad \Longleftrightarrow \quad \frac{\overline{H'F'}}{\overline{H'A'}} + \frac{\overline{HF}}{\overline{HA}} = 1$$
- **Origine aux foyers $F$ et $F'$ (Relation de Newton) :**
  $$\overline{FA} \cdot \overline{F'A'} = f \cdot f'$$
- **Grandissement transversal :** (système centré)::$$\gamma = \frac{\overline{H'A'}}{\overline{HA}} = -\frac{\overline{F'A'}}{f'} = -\frac{f}{\overline{FA}}$$
<!--SR:!2026-12-20,8,250-->


## 3. Association de systèmes centrés et formule de Gullstrand

Pour deux systèmes $S_1$ et $S_2$ séparés par un intervalle optique $\Delta = \overline{F'_1F_2}$ et une épaisseur optique entre plans principaux $e = \overline{H'_1H_2}$, la **formule de Gullstrand** permet de calculer la vergence globale $\Phi$ du système équivalent ::$$\Phi = \Phi_1 + \Phi_2 - \frac{e}{N}\Phi_1\Phi_2$$
<!--SR:!2026-12-24,12,270-->
*(Où $N$ est l'indice du milieu intermédiaire).*

- **Cas du doublet de lentilles minces dans l'air ($n = N = n' = 1$) :**
  $$\Phi = \Phi_1 + \Phi_2 - e\Phi_1\Phi_2 \quad \text{avec } e = \overline{O_1O_2}$$


## Concepts liés

- [[Lentilles minces et relations de conjugaison]]
- [[Stigmatisme et conditions de Gauss]]
- [[Nature des objets, des images et foyers optiques]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```