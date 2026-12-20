---
type: concept
tags:
  - concepts
  - Math
  - flashcards/Math
  - math/suite
  - math/analyse
MOC:
  - "[[07 MOC/Concepts/Math/MOC Analyse|MOC Analyse]]"
  - "[[MOC Suite]]"
date_creation: 2026-12-02
Ressources:
---
# Suites extraites et théorème de Bolzano-Weierstrass

> [!info] Définition courte
> Une suite extraite est obtenue en sélectionnant une infinité de termes d'une suite initiale selon une indexation strictement croissante, permettant d'analyser le comportement global de la suite.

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

## 1. Suites extraites (Sous-suites)

> [!abstract] **Définition 6 (Suite extraite)**
> Soit $u$ une suite réelle définie à partir du rang $n_0$. On appelle **suite extraite** (ou sous-suite) de $u$ toute suite $v = u \circ \varphi$ où $\varphi : \mathbb{N} \cap [n_0 ; +\infty[ \to \mathbb{N}$ est une application strictement croissante. On a alors pour tout entier $n \ge n_0$ :: $$v_n = u_{\varphi(n)}$$
<!--SR:!2026-12-24,12,270-->

- **Propriété :** Si une suite $u$ converge vers une limite $l$, alors toute suite extraite de $u$ :: converge également vers $l$.
<!--SR:!2026-12-22,15,290-->
- **Théorème 4 :** Une suite réelle $u$ est convergente si et seulement si les deux suites extraites $(u_{2n})$ et $(u_{2n+1})$ sont :: convergentes et de même limite.
<!--SR:!2026-12-24,12,270-->


## 2. Théorème de Bolzano-Weierstrass

> [!abstract] **Théorème 9 (Bolzano-Weierstrass)**
> Si une suite réelle $u$ est bornée (voir [[Suites majorées, minorées, bornées]]), alors elle admet :: au moins une suite extraite convergente.
<!--SR:!2026-12-26,10,250-->


## Concepts liés

- [[Convergence et opérations sur les limites finies d'une suite]]
- [[Suites majorées, minorées, bornées]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```