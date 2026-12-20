---
type: concept
tags:
  - concepts
  - Math
  - flashcards/Math
  - math/analyse
  - math/suite
  - math/limites
MOC:
  - "[[07 MOC/Concepts/Math/MOC Analyse|MOC Analyse]]"
  - "[[MOC Suite]]"
  - "[[MOC Limites]]"
date_creation: 2026-12-02
Ressources:
---
# Droite réelle achevée et limites infinies d'une suite

> [!info] Définition courte
> La droite réelle achevée $\overline{\mathbb{R}}$ étend $\mathbb{R}$ en lui adjoignant les éléments $+\infty$ et $-\infty$, ce qui permet de donner un sens rigoureux aux limites infinies et aux opérations associées.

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

## 1. La droite réelle achevée $\overline{\mathbb{R}}$

On pose $\overline{\mathbb{R}} = \mathbb{R} \cup \{-\infty ; +\infty\}$ avec la relation d'ordre prolongée par : $\forall x \in \mathbb{R}, -\infty < x < +\infty$.
- Toute partie non vide de $\mathbb{R}$ admet une borne inférieure et une borne supérieure dans $\overline{\mathbb{R}}$.
- **Voisinages de $\pm\infty$ :** 
  - Une partie $\mathcal{V}$ est un **voisinage de $-\infty$** s'il existe un réel $A$ tel que $]-\infty ; A] \subset \mathcal{V}$.
  - Une partie $\mathcal{V}$ est un **voisinage de $+\infty$** s'il existe un réel $A$ tel que $[A ; +\infty[ \subset \mathcal{V}$.


## 2. Suites de limite infinie

> [!abstract] **Définition 8 (Suite de limite $+\infty$)**
> On dit que la suite $u$ a pour **limite $+\infty$** si :: $$\forall A \in \mathbb{R}, \quad \exists N \in \mathbb{N}, \quad \forall n \in \mathbb{N}, \quad n \ge N \implies u_n \ge A$$
<!--SR:!2027-02-02,44,290-->
> On écrit $\lim u = +\infty$ ou $u_n \xrightarrow[n \to +\infty]{} +\infty$.

> [!abstract] **Définition 9 (Suite de limite $-\infty$)**
> On dit que la suite $u$ a pour **limite $-\infty$** si :
> $$\forall A \in \mathbb{R}, \quad \exists N \in \mathbb{N}, \quad \forall n \in \mathbb{N}, \quad n \ge N \implies u_n \le A$$
> On écrit $\lim u = -\infty$ ou $u_n \xrightarrow[n \to +\infty]{} -\infty$.

- **Limite par comparaison :** Si $u_n \le v_n$ et $\lim u_n = +\infty$, alors :: $\lim v_n = +\infty$.
<!--SR:!2026-12-23,16,290-->


## Concepts liés

- [[Convergence et opérations sur les limites finies d'une suite]]
- [[Théorème de comparaison pour les suites]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```