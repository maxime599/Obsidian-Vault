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
# Limites et continuité des fonctions à valeurs complexes

> [!info] Définition courte
> Les notions de limite et de continuité s'étendent aux fonctions $f : \mathcal{D} \to \mathbb{C}$ via le module ou via les parties réelle et imaginaire, sans limite infinie dans $\mathbb{C}$ et sans théorèmes reposant sur l'ordre de $\mathbb{R}$.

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

## 1. Limite d'une fonction à valeurs complexes

On considère $f : \mathcal{D} \to \mathbb{C}$, caractérisée par deux fonctions réelles $g = \operatorname{Re}(f)$ et $h = \operatorname{Im}(f)$ telles que :
$$\forall x \in \mathcal{D}, \quad f(x) = g(x) + j h(x)$$

> [!abstract] **Définition 9 (Limite d'une fonction à valeurs complexes)**
> Soit $l \in \mathbb{C}$, $\mathcal{D} \subset \mathbb{R}$, $a \in \overline{\mathbb{R}}$ dans l'adhérence de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{C}$. On dit que $f$ admet $l$ pour limite en $a$ si :
> $$\lim_{x \to a} |f(x) - l| = 0$$

> [!abstract] **Définition 10 (Caractérisation par les parties réelles et imaginaires)**
> La fonction $f : \mathcal{D} \to \mathbb{C}$ admet une limite en $a$ si et seulement si $\operatorname{Re}(f)$ et $\operatorname{Im}(f)$ admettent des limites finies en $a$. Dans ce cas :
> $$\lim_{x \to a} f(x) = \lim_{x \to a} \operatorname{Re}(f)(x) + j \lim_{x \to a} \operatorname{Im}(f)(x)$$

- **Remarque 18 :** $\lim_a f = l \iff \lim_{x \to a} \operatorname{Re}(f)(x) = \operatorname{Re}(l)$ et $\lim_{x \to a} \operatorname{Im}(f)(x) = \operatorname{Im}(l)$.
- **Remarque 19 :** Attention, il n'y a pas de limite égale à $\pm\infty$ dans $\mathbb{C}$.
- **Exemple 13 :** La fonction $f : x \mapsto e^{jx}$ n'admet pas de limite en $+\infty$.


## 2. Continuité d'une fonction à valeurs complexes

> [!abstract] **Définition 11 (Continuité d'une fonction à valeurs complexes)**
> Soit $f : \mathcal{D} \to \mathbb{C}$ et $a \in \mathcal{D}$. On dit que $f$ est continue en $a$ si $f$ admet une limite en $a$, c'est-à-dire $\lim_{x \to a} f(x) = f(a)$ :
> $$\forall \varepsilon > 0, \ \exists \eta > 0, \ \forall x \in \mathcal{D}, \quad |x - a| \le \eta \implies |f(x) - f(a)| \le \varepsilon$$

> [!tip] **Propriété 2**
> La fonction $f : \mathcal{D} \to \mathbb{C}$ est continue en $a$ si et seulement si les fonctions $g = \operatorname{Re}(f)$ et $h = \operatorname{Im}(f)$ sont continues en $a$.

- **Exemple 14 :** La fonction $f : x \mapsto e^{jx}$ est continue sur $\mathbb{R}$.
- **Remarque 21 :** Seules la définition de la continuité et la notion de prolongement par continuité se généralisent aux fonctions complexes. Les théorèmes des valeurs intermédiaires et de la limite monotone n'ont pas de sens dans $\mathbb{C}$ (car ils reposent sur la relation d'ordre de $\mathbb{R}$).


## Concepts liés

- [[Adhérence, limites de fonctions et limites latérales]]
- [[Théorème de la limite monotone et continuité des fonctions]]
- [[Nombres complexes et forme algébrique]]
- [[Forme exponentielle et formule d'Euler]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```