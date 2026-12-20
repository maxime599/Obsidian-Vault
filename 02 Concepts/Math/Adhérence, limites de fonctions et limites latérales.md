---
type: concept
tags:
  - concepts
  - Math
  - flashcards/Math
  - math/analyse
  - math/fonction
  - math/limites
MOC:
  - "[[07 MOC/Concepts/Math/MOC Analyse|MOC Analyse]]"
  - "[[MOC Fonction]]"
  - "[[MOC Limites]]"
date_creation: 2026-12-20
Ressources:
  - "[[chapitre_9_limites_et_continuité]]"
---
# Adhérence, limites de fonctions et limites latérales

> [!info] Définition courte
> L'adhérence d'une partie de $\mathbb{R}$ permet de définir rigoureusement la limite d'une fonction en un point de $\overline{\mathbb{R}}$ à l'aide des voisinages, ainsi que les limites à gauche et à droite (limites latérales).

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

## 1. Rappel sur la droite réelle achevée

On rappelle la droite réelle achevée :
$$\overline{\mathbb{R}} = \mathbb{R} \cup \{-\infty ; +\infty\}$$
pour laquelle on a étendu la notion d'ordre de $\mathbb{R}$ et défini des règles opératoires.


## 2. Adhérence d'une partie de $\mathbb{R}$

> [!abstract] **Définition 1 (Adhérence d'une partie de $\mathbb{R}$)**
?
> Soit $\mathcal{D}$ une partie de $\mathbb{R}$ et $a \in \overline{\mathbb{R}}$. On dit que $a$ appartient à l'**adhérence de $\mathcal{D}$** si pour tout voisinage $\mathcal{V}$ de $a$, $\mathcal{V} \cap \mathcal{D} \neq \emptyset$.
[[Topologie élémentaire de R (Intérieur et voisinage)]]

- **Remarque 1 :** On peut démontrer que $a$ appartient à l'adhérence de $\mathcal{D}$ si et seulement si :: il existe une suite à valeurs dans $\mathcal{D}$ de limite $a$.
- **Remarque 2 :** Si $\mathcal{D}$ est un intervalle, alors $a$ appartient à l'adhérence de $\mathcal{D}$ si :: il est un élément de $\mathcal{D}$ ou une des extrémités de $\mathcal{D}$.
- **Exemple 1 :** Donner l'adhérence des intervalles $]0 ; 1]$ et $]0 ; +\infty[$.


## 3. Limite d'une fonction en un point

> [!abstract] **Définition 2 (Limite d'une fonction)**
> Soit $l \in \overline{\mathbb{R}}$, $\mathcal{D}$ une partie de $\mathbb{R}$, $a \in \overline{\mathbb{R}}$ dans l'adhérence de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$ une fonction définie sur $\mathcal{D}$. On dit que $f$ admet $l$ pour limite en $a$ si ::
?
> Pour tout voisinage $\mathcal{V}_l$ de $l$, il existe un voisinage $\mathcal{V}_a$ de $a$ tel que, pour tout $x \in \mathcal{D} \cap \mathcal{V}_a$, $f(x) \in \mathcal{V}_l$.
> Dans ce cas, on dit aussi que $f(x)$ tend vers $l$ quand $x$ tend vers $a$.

> [!important] **Théorème 1 (Unicité de la limite)**
> Avec les notations précédentes, si $l$ existe alors $l$ est unique. On dit que $l$ est la limite de la fonction $f$ en $a$.

- **Notation 1 :** On note indifféremment :
  $$f(x) \xrightarrow[x \to a]{} l \quad \text{ou} \quad \lim_{a} f = l \quad \text{ou encore} \quad \lim_{x \to a} f(x) = l$$
- **Remarque 3 :** Dans le cas où $l \in \mathbb{R}$, on a :
  $$\lim_{x \to a} f(x) = l \iff \lim_{x \to a} \vert{}f(x) - l\vert{} = 0$$
- **Remarque 4 :** Dans le cas particulier où $f$ est définie en $a$, si $f$ admet une limite $l$ en $a$, alors :: $l = f(a)$.
- **Remarque 5 :** Il existe une autre définition de la limite d'une fonction (appelée « limite épointée ») qui ne demande pas $f(a) = l$, mais elle n'est pas utilisée dans ce cours, conformément aux programmes de classes préparatoires.

> [!important] **Théorème 2**
> Soit $\mathcal{D}$ une partie de $\mathbb{R}$, $a \in \overline{\mathbb{R}}$ dans l'adhérence de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$ une fonction définie sur $\mathcal{D}$. Si $f$ admet une limite finie en $a$, alors $f$ est :: bornée au voisinage de $a$.


## 4. Limite à gauche et à droite

> [!abstract] **Définition 3 (Limite à gauche, à droite)**
> Soit $l \in \overline{\mathbb{R}}$, $\mathcal{D}$ une partie de $\mathbb{R}$ et $f : \mathcal{D} \to \mathbb{R}$.
> - Si $a \in \overline{\mathbb{R}}$ est dans l'adhérence de $\mathcal{D} \cap ]-\infty ; a[$, on dit que $f$ admet $l$ pour **limite à gauche** en $a$ si la restriction de $f$ à $\mathcal{D} \cap ]-\infty ; a[$ admet $l$ pour limite en $a$. On note :
>   $$\lim_{a^-} f = l \quad \text{ou} \quad \lim_{x \to a^-} f(x) = l \quad \text{ou encore} \quad \lim_{\substack{x \to a \\ x < a}} f(x) = l$$
> - De même, si $a$ est dans l'adhérence de $\mathcal{D} \cap ]a ; +\infty[$, on dit que $f$ admet $l$ pour **limite à droite** en $a$ si la restriction de $f$ à $\mathcal{D} \cap ]a ; +\infty[$ admet $l$ pour limite en $a$. On note :
>   $$\lim_{a^+} f = l \quad \text{ou} \quad \lim_{x \to a^+} f(x) = l \quad \text{ou encore} \quad \lim_{\substack{x \to a \\ x > a}} f(x) = l$$

- **Remarque 6 :** Si la fonction $f$ admet des limites à gauche et à droite en $a$ qui sont différentes, alors on dit que $f$ admet une :: **discontinuité de première espèce**.
- **Exemple 2 :** Étude des limites à gauche et à droite en $0$ de la fonction indicatrice $\mathbf{1}_{[0 ; +\infty[}$ (voir [[Fonction indicatrice]]).

> [!important] **Théorème 3 (Caractérisation de la limite à l'aide des limites à gauche et à droite)**
> Soit $\mathcal{D}$ une partie de $\mathbb{R}$, $f : \mathcal{D} \to \mathbb{R}$, et $a \in \overline{\mathbb{R}}$ dans l'adhérence de $\mathcal{D} \cap ]-\infty ; a[$ et de $\mathcal{D} \cap ]a ; +\infty[$.
> - Si $f$ est définie en $a$ :
>   $$\lim_{x \to a} f(x) = l \iff \lim_{x \to a^-} f(x) = \lim_{x \to a^+} f(x) = l \quad \text{et} \quad f(a) = l$$
> - Si $f$ n'est pas définie en $a$ :
>   $$\lim_{x \to a} f(x) = l \iff \lim_{x \to a^-} f(x) = \lim_{x \to a^+} f(x) = l$$


## Concepts liés

- [[Limites de fonctions et asymptotes]]
- [[Caractérisation séquentielle, opérations et comparaisons de limites]]
- [[Théorème de la limite monotone et continuité des fonctions]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```