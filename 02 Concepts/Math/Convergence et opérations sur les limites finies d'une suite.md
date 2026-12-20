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
  - "[[07 MOC/Concepts/Math/MOC Analyse]]"
  - "[[MOC Suite]]"
  - "[[MOC Limites]]"
date_creation: 2026-12-02
Ressources:
---
# Convergence et opérations sur les limites finies d'une suite

> [!info] Définition courte
> Une suite réelle est dite convergente si ses termes se rapprochent arbitrairement d'un nombre réel fixe (sa limite) à partir d'un certain rang.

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

## 1. Définition et caractérisation d'une suite convergente

> [!abstract] **Définition 4 (Suites réelles)**
> Une suite réelle (ou suite de réels) est une application de $\mathbb{N} \cap [n_0 ; +\infty[$ ($n_0 \in \mathbb{N}$) dans $\mathbb{R}$ :
> $$u : \mathbb{N} \cap [n_0 ; +\infty[ \to \mathbb{R}$$
> On note $(u_n)_{n \ge n_0}$ la suite associée, où $u_n$ est le terme d'indice $n$.

> [!abstract] **Définition 5 (Suite convergente)**
> On dit qu'une suite réelle $(u_n)$ est **convergente** s'il existe $l \in \mathbb{R}$ tel que :
 ?
> $$\forall \epsilon \in ]0 ; +\infty[, \quad \exists N \in \mathbb{N}, \quad \forall n \in \mathbb{N}, \quad n \ge N \implies |u_n - l| \le \epsilon$$
> La suite est dite divergente sinon.
<!--SR:!2026-12-23,11,270-->

- **Caractérisation topologique :** Pour tout voisinage $\mathcal{V}$ de $l$, $$\exists N \in \mathbb{N}, \forall n \in \mathbb{N}, n \ge N \implies u_n \in \mathcal{V}$$
- **Unicité :** Si la limite $l$ existe, elle est unique et on note $\lim u = l$ ou $\lim_{n \to +\infty} u_n = l$ (voir [[Limite d'une suite]]).
- **Propriété :** $\lim_{n \to +\infty} u_n = l \iff \lim_{n \to +\infty} |u_n - l| = 0$. Toute suite convergente est bornée (voir [[Suites majorées, minorées, bornées]]).


## 2. Opérations et théorèmes de convergence

- **Opérations sur les limites finies :** Soient $(u_n)$ et $(v_n)$ deux suites réelles convergentes de limites respectives $l$ et $l'$ (voir [[Opérations sur les limites et formes indéterminées]]) :
  - La suite $(u_n + v_n)$ converge vers $l + l'$.
  - La suite $(u_n v_n)$ converge vers $l l'$.
  - Si $l \ne 0$, la suite $\left(\frac{1}{u_n}\right)$ converge vers $\frac{1}{l}$.

- **Passage à la limite pour une inégalité large :** Si $u_n \le v_n$ à partir d'un certain rang et que les deux suites convergent, alors :: $\lim u_n \le \lim v_n$.
<!--SR:!2026-12-23,16,290-->

- **Limite par encadrement / Théorème des gendarmes :** Soient $(u_n), (v_n), (w_n)$ telles que $u_n \le v_n \le w_n$. Si $(u_n)$ et $(w_n)$ convergent vers la même limite $l$, alors :: $(v_n)$ converge vers $l$ (voir [[Théorème d'encadrement (des gendarmes)]]).
<!--SR:!2026-12-21,14,290-->


## Concepts liés

- [[Limite d'une suite]]
- [[Suites majorées, minorées, bornées]]
- [[Opérations sur les limites et formes indéterminées]]
- [[Théorème d'encadrement (des gendarmes)]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```