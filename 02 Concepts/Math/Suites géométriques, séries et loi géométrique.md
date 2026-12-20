---
type: concept
tags:
  - concepts
  - Math
  - flashcards/Math
  - math/analyse
  - math/suite
  - math/limites
  - math/probabilites
MOC:
  - "[[07 MOC/Concepts/Math/MOC Analyse]]"
  - "[[MOC Suite]]"
  - "[[MOC Limites]]"
  - "[[MOC Probabilites]]"
date_creation: 2026-12-02
Ressources:
---
# Suites géométriques, séries et loi géométrique

> [!info] Définition courte
> L'analyse de la convergence des suites géométriques sert de fondement à la théorie des séries, dont les séries géométriques possèdent des applications directes en probabilités à travers la loi géométrique.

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

## 1. Suites géométriques de référence

- **Théorème 11 (Suites géométriques réelles) :** Soit $a \in \mathbb{R}$.
  - Si $|a| < 1$, $(a^n)$ converge vers $0$.
  - Si $a = 1$, $(a^n)$ est constante égale à $1$.
  - Si $a > 1$, $(a^n)$ diverge vers $+\infty$.
  - Si $a \le -1$, $(a^n)$ n'admet pas de limite.
- **Théorème 12 (Suites géométriques complexes) :** Valable de même pour $z \in \mathbb{C}$ avec convergence vers $0$ si $|z| < 1$, constante si $z = 1$, et divergence sinon pour $|z| \ge 1$.


## 2. Séries numériques

> [!abstract] **Définition 12 (Série)**
> Soit $(u_k)_{k \ge 0}$ une suite complexe. Pour tout $n \in \mathbb{N}$, on pose la somme partielle :: $$S_n = \sum_{k=0}^{n} u_k$$
<!--SR:!2027-02-03,45,290-->
> La suite $(S_n)_{n \ge 0}$ s'appelle la ::**série** de terme général $u_k$, notée $\sum_{k \ge 0} u_k$.
<!--SR:!2026-12-21,5,210-->

> [!abstract] **Définition 13 (Série convergente)**
> Si la suite des sommes partielles $(S_n)$ converge vers une limite $S$, on dit que :: la série $\sum_{k \ge 0} u_k$ est **convergente de somme $S$**, et on note $S = \sum_{k=0}^{+\infty} u_k$.
<!--SR:!2026-12-22,10,250-->

- **Propriété 8 :** Si la série converge, alors son terme général tend nécessairement vers :: $0$ ($\lim_{n \to +\infty} u_n = 0$). La réciproque est fausse (ex: série harmonique).
<!--SR:!2026-12-22,15,290-->
- **Propriété 9 (Série géométrique) :** La série géométrique $\sum_{k \ge 0} z^k$ converge si et seulement si $|z| < 1$, et sa somme vaut ::$$\sum_{k=0}^{+\infty} z^k = \frac{1}{1 - z}$$
<!--SR:!2027-01-28,39,290-->


## 3. Application aux probabilités (Loi géométrique)

- **Propriété 10 (Loi géométrique) :** Soient $p \in ]0 ; 1[$ et $q = 1 - p$. Si une variable aléatoire $X$ représente le rang du premier succès dans une suite d'épreuves de Bernoulli indépendantes (voir [[Loi de Bernoulli]]), alors pour tout $k \in \mathbb{N}^*$ :  $\mathbb{P}(X = k) =$::$q^{k-1} p$
<!--SR:!2026-12-22,15,290-->
  On dit que $X$ suit la **loi géométrique** de paramètre $p$, avec $\sum_{k=1}^{+\infty} \mathbb{P}(X = k) = 1$.


## Concepts liés

- [[Convergence et opérations sur les limites finies d'une suite]]
- [[Loi de Bernoulli]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```