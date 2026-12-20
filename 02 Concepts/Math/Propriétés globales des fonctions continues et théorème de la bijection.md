---
type: concept
tags:
  - concepts
  - Math
  - flashcards/Math 
MOC:
date_creation: 2026-12-20
Ressources:
---
# Propriétés globales des fonctions continues et théorème de la bijection

> [!info] Définition courte
> Sur un intervalle ou un segment, une fonction continue vérifie des propriétés globales majeures : conservation des intervalles, TVI, bornitude avec extremums atteints et existence d'une bijection réciproque continue et monotone sous hypothèse de stricte monotonie.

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

## 1. TVI, image d'un intervalle et image d'un segment

> [!important] **Théorème 16 (Théorème des valeurs intermédiaires – TVI)**
> Soient $a, b \in \mathbb{R}$ tels que $a < b$. Si $f : [a ; b] \to \mathbb{R}$ est continue sur $[a ; b]$, alors pour tout réel $y$ compris entre $f(a)$ et $f(b)$, il existe (au moins) un réel $c \in [a ; b]$ tel que $f(c) = y$.

- **Corollaire 2 (Théorème de Bolzano) :** Soit $f : [a ; b] \to \mathbb{R}$ continue sur $[a ; b]$. Si $f(a)f(b) < 0$, alors $\exists c \in [a ; b]$ tel que $f(c) = 0$.
- **Remarque 14 :** Si $f$ est bijective, alors le réel $c$ tel que $f(c) = 0$ est unique.
- **Exemple 11 :** L'équation $\cos(x) = x$ admet au moins une solution dans $\left[0 ; \frac{\pi}{2}\right]$.
- **Remarque 15 (Caractérisation des intervalles) :** Une partie $\mathcal{D}$ de $\mathbb{R}$ est un intervalle si et seulement si $\forall a, b \in \mathcal{D}, \ a \le b \implies [a ; b] \subset \mathcal{D}$.

> [!important] **Théorème 17 (Image d'un intervalle par une fonction continue)**
> L'image d'un intervalle par une fonction continue est un intervalle. (Attention : $I$ et $f(I)$ ne sont pas nécessairement de même nature ; on peut avoir $I$ ouvert et $f(I)$ fermé.)

> [!important] **Théorème 18 (Image d'un segment par une fonction continue)**
> Soient $a < b$. Si $f : [a ; b] \to \mathbb{R}$ est continue sur $[a ; b]$, alors $f$ est bornée sur $[a ; b]$ et atteint ses bornes. Autrement dit, il existe $m, M \in \mathbb{R}$ tels que :
> $$f([a ; b]) = [m ; M]$$

- **Remarque 16 :** Il existe donc $x_{\min}, x_{\max} \in [a ; b]$ tels que $\forall x \in [a ; b], \ f(x_{\min}) \le f(x) \le f(x_{\max})$. $m = f(x_{\min})$ est le minimum et $M = f(x_{\max})$ est le maximum de $f$ sur $[a ; b]$.


## 2. Théorème de la bijection

> [!important] **Théorème 19 (Théorème de la bijection)**
> Soit $I$ un intervalle de $\mathbb{R}$ et $f$ une fonction définie, continue et strictement monotone sur $I$.
> L'ensemble $J = f(I)$ est un intervalle dont les bornes sont les limites de $f$ aux bornes de $I$. La fonction $f$ réalise une bijection de $I$ sur $J$.
> La bijection réciproque $f^{-1} : J \to I$ est continue et strictement monotone sur $J$, de même sens de variation que $f$.

- **Exemple 12 :** $f : [0 ; +\infty[ \to [0 ; +\infty[$, $f(x) = x^2$ est une bijection.
- **Remarque 17 :** En pratique, pour montrer qu'une équation $f(x) = y$ admet au moins une solution, on utilise le TVI. Pour montrer qu'elle admet une unique solution, on utilise le théorème de la bijection.


## Concepts liés

- [[Théorème des valeurs intermédiaires]]
- [[Application réciproque d'une bijection]]
- [[Injectivité, surjectivité et bijectivité]]
- [[Théorème de la limite monotone et continuité des fonctions]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```