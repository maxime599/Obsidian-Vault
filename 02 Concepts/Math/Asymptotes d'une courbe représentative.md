---
type: concept
tags:
  - concepts
  - Math
  - flashcards/Math
  - math/fonction
  - math/limites
  - math/analyse
MOC:
  - "[[MOC Fonction]]"
  - "[[MOC Limites]]"
  - "[[07 MOC/Concepts/Math/MOC Analyse|MOC Analyse]]"
date_creation: 2026-12-20
Ressources:
  - "[[chapitre_9_limites_et_continuité]]"
---
# Asymptotes d'une courbe représentative

> [!info] Définition courte
> Une asymptote est une droite dont la courbe représentative $\mathcal{C}_f$ d'une fonction $f$ se rapproche indéfiniment à l'infini (verticalement, horizontalement ou obliquement).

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

## 1. Définitions des asymptotes

Le plan est muni d'un repère orthogonal et on note $\mathcal{C}_f$ la courbe représentative de la fonction $f$.

### Asymptote verticale
Soit $\mathcal{D} \subset \mathbb{R}$, $a \in \mathbb{R}$ dans l'adhérence de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$. On dit que la droite d'équation $x = a$ est **asymptote verticale** à $\mathcal{C}_f$ si :: $f$ admet une limite à gauche ou à droite en $a$ qui est infinie.

- **Exemple 3 :** La fonction définie par $f(x) = \frac{1}{x - 2}$ admet la droite d'équation $x = 2$ pour asymptote verticale.

### Asymptote horizontale
Soit $b \in \mathbb{R}$, $\mathcal{D} \subset \mathbb{R}$ telle que $+\infty$ est dans l'adhérence de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$. On dit que la droite d'équation $y = b$ est **asymptote horizontale** à $\mathcal{C}_f$ en $+\infty$ si :: $\lim_{x \to +\infty} f(x) = b$. On définit de même la notion d'asymptote horizontale à $\mathcal{C}_f$ en $-\infty$.

- **Exemple 4 :** La fonction définie sur $\mathbb{R}$ par $f(x) = e^x + 1$ admet la droite d'équation $y = 1$ pour asymptote horizontale en $-\infty$.

### Asymptote oblique
Soient $a, b \in \mathbb{R}$, $\mathcal{D} \subset \mathbb{R}$ telle que $+\infty$ est dans l'adhérence de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$. On dit que la droite d'équation $y = ax + b$ est **asymptote oblique** à $\mathcal{C}_f$ en $+\infty$ si ::$$\lim_{x \to +\infty} [f(x) - (ax + b)] = 0$$
On définit de même la notion d'asymptote oblique à $\mathcal{C}_f$ en $-\infty$.

- **Exemple 5 :** La fonction définie sur $\mathbb{R}$ par $f(x) = e^{-x} + x + 1$ admet la droite d'équation $y = x + 1$ pour asymptote oblique en $+\infty$.


## Concepts liés

- [[Adhérence, limites de fonctions et limites latérales]]
- [[Limites de fonctions et asymptotes]]
- [[Fonction exponentielle et logarithme népérien]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```