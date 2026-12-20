---
type: concept
tags:
  - concepts
  - Math
  - flashcards/Math
  - math/analyse
MOC:
  - "[[07 MOC/Concepts/Math/MOC Analyse|MOC Analyse]]"
date_creation: 2026-12-02
Ressources:
---
# Topologie élémentaire de R (Intérieur et voisinage)

> [!info] Définition courte
> La topologie élémentaire de $\mathbb{R}$ formalise les notions de distance, d'intérieur d'une partie et de voisinage, qui sont indispensables pour définir rigoureusement la convergence des suites et des fonctions.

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

## 1. Distance dans $\mathbb{R}$

La valeur absolue d'un nombre réel correspond à son module, et les propriétés usuelles s'y appliquent (voir [[Valeur absolue et inégalité triangulaire dans R]]). La valeur absolue permet de définir la distance entre deux nombres.

> [!abstract] **Définition 1 (Distance dans $\mathbb{R}$)**
> Pour tous réels $x$ et $y$, $\vert{}y - x\vert{}$ est appelé la **distance entre $x$ et $y$**.

- **Remarque :** Pour tous réels $x$ et $y$, $\vert{}y - x\vert{} = 0 \iff x = y$.
- Pour tout réel $\epsilon > 0$ :
  $$\vert{}y - x\vert{} \le \epsilon \iff -\epsilon \le y - x \le \epsilon \iff x - \epsilon \le y \le x + \epsilon \iff y \in [x - \epsilon ; x + \epsilon]$$


## 2. Intérieur d'une partie de $\mathbb{R}$ et voisinage

> [!abstract] **Définition 2 (Intérieur d'une partie de $\mathbb{R}$)**
> Soit $\mathcal{A}$ une partie de $\mathbb{R}$. On dit qu'un réel $x$ appartient à l'**intérieur de $\mathcal{A}$** s'il existe $\epsilon > 0$ tel que :
> $$\forall y \in \mathbb{R}, \quad \vert{}y - x\vert{} \le \epsilon \implies y \in \mathcal{A}$$

- **Remarque :** Autrement dit, $x$ appartient à l'intérieur de $\mathcal{A}$ s'il existe $\epsilon > 0$ tel que :: $[x - \epsilon ; x + \epsilon] \subset \mathcal{A}$.
<!--SR:!2026-12-21,14,290-->
- **Exemple :** L'intérieur de l'intervalle $]0 ; 1]$ est l'intervalle :: ouvert $]0 ; 1[$.
<!--SR:!2026-12-23,16,290-->

> [!abstract] **Définition 3 (Voisinage d'un réel)**
> Soit $x$ un réel. On appelle **voisinage de $x$** :: toute partie $\mathcal{V}$ de $\mathbb{R}$ telle que $x$ appartienne à l'intérieur de $\mathcal{V}$.
<!--SR:!2027-01-23,38,290-->

- **Remarque :** Si $\mathcal{V}$ est un voisinage de $x$, alors il existe :: $\epsilon > 0$ tel que $[x - \epsilon ; x + \epsilon] \subset \mathcal{V}$.
<!--SR:!2027-01-14,29,270-->


## Concepts liés

- [[Valeur absolue et inégalité triangulaire dans R]]
- [[Convergence et opérations sur les limites finies d'une suite]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```