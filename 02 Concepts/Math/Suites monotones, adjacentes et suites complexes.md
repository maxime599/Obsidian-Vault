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
# Suites monotones, adjacentes et suites complexes

> [!info] Définition courte
> L'étude de la monotonie et de l'adjacence permet d'établir la convergence de certaines classes de suites sans connaître explicitement leur limite, une approche qui se généralise partiellement aux suites complexes.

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

## 1. Suites monotones et adjacentes

- **Théorème 7 (Convergence des suites monotones) :** 
  - Si $u$ est croissante et majorée (voir [[Suites majorées, minorées, bornées]]), elle est :: convergente (et $\lim u_n = \sup\{u_n\}$). Si elle n'est pas majorée, $\lim u_n = +\infty$.
<!--SR:!2027-01-18,29,270-->
  - Si $u$ est décroissante et minorée, elle est convergente (et $\lim u_n = \inf\{u_n\}$). Si elle n'est pas minorée, $\lim u_n = -\infty$.

> [!abstract] **Définition 10 (Suites adjacentes)**
> Soient $u$ et $v$ deux suites réelles. On dit qu'elles sont **adjacentes** si :: l'une est croissante, l'autre décroissante, et que $\lim_{n \to +\infty} (v_n - u_n) = 0$.
<!--SR:!2027-01-30,41,290-->

- **Théorème des suites adjacentes :** Si $u$ et $v$ sont adjacentes, alors :: elles convergent et ont la même limite.
<!--SR:!2026-12-24,12,270-->


## 2. Suites à valeurs complexes

> [!abstract] **Définition 11 (Suite convergente - cas complexe)**
> On dit qu'une suite complexe $(u_n)$ est **convergente** s'il existe $l \in \mathbb{C}$ tel que $\lim_{n \to +\infty} \vert{}u_n - l\vert{} = 0$.

- **Théorème 10 :** Une suite complexe $u$ converge si et seulement si :: ses suites réelles $\operatorname{Re}(u)$ et $\operatorname{Im}(u)$ convergent, et $\lim u_n = \lim \operatorname{Re}(u_n) + j \lim \operatorname{Im}(u_n)$.
<!--SR:!2027-01-16,31,270-->


## Concepts liés

- [[Suites majorées, minorées, bornées]]
- [[Convergence et opérations sur les limites finies d'une suite]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```