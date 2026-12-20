---
type: concept
tags:
  - concepts
  - Math
  - flashcards/Math
  - math/analyse
  - math/limites
  - math/fonction
  - math/suite
MOC:
  - "[[07 MOC/Concepts/Math/MOC Analyse|MOC Analyse]]"
  - "[[MOC Limites]]"
  - "[[MOC Fonction]]"
  - "[[MOC Suite]]"
date_creation: 2026-12-20
Ressources:
  - "[[chapitre_9_limites_et_continuité]]"
---
# Caractérisation séquentielle, opérations et comparaisons de limites

> [!info] Définition courte
> La limite d'une fonction se ramène à celle des suites convergentes vers $a$ (caractérisation séquentielle), ce qui fonde les règles de composition, d'opérations (avec formes indéterminées) et de comparaison.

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

## 1. Caractérisation séquentielle de la limite

### Caractérisation séquentielle de la limite
Soit $l \in \overline{\mathbb{R}}$, $\mathcal{D} \subset \mathbb{R}$, $a \in \overline{\mathbb{R}} \text{ dans l'adhérence de } \mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$.
 La fonction $f$ admet $l$ pour limite en $a$ si et seulement si pour toute suite $(u_n)$ à valeurs dans $\mathcal{D}$, convergente de limite $a$, on a :
 $$\lim_{n \to +\infty} f(u_n) = l$$

- **Remarque 7 :**
  - S'il existe une suite $(u_n)$ à valeurs dans $\mathcal{D}$ de limite $a$ telle que $(f(u_n))$ ne converge pas, alors :: $f$ n'admet pas de limite en $a$.
  - De même, s'il existe deux suites $(u_n)$ et $(v_n)$ à valeurs dans $\mathcal{D}$ de limite $a$ telles que $(f(u_n))$ et $(f(v_n))$ convergent vers des limites différentes, alors :: $f$ n'admet pas de limite en $a$.
- **Exemple 6 :** La fonction indicatrice $\mathbf{1}_{\mathbb{Q}}$ n'admet pas de limite en $0$.
- **Exemple 7 :** Soit $f$ définie sur $\mathbb{R}^*$ par $f(x) = \sin\left(\frac{1}{x}\right)$ ; $f$ n'admet pas de limite en $0$.


## 2. Opérations sur les limites et composition

La caractérisation séquentielle permet d'obtenir des résultats analogues à ceux des suites pour la somme, le produit, l'inverse et le quotient.

- **Formes indéterminées :**
  $$\frac{0}{0} \qquad \frac{\infty}{\infty} \qquad 0 \cdot \infty \qquad \infty - \infty$$

### Composition des limites
Soient $\mathcal{D}$ et $\mathcal{E}$ deux parties de $\mathbb{R}$, $f : \mathcal{D} \to \mathcal{E}$ et $g : \mathcal{E} \to \mathbb{R}$, $a \in \overline{\mathbb{R}}$ dans l'adhérence de $\mathcal{D}$, $b \in \overline{\mathbb{R}}$ dans l'adhérence de $\mathcal{E}$ et $l \in \overline{\mathbb{R}}$. Si $\lim_{x \to a} f(x) = b$ et $\lim_{y \to b} g(y) = l$, alors ::$\lim_{x \to a} (g \circ f)(x) = \lim_{x \to a} g(f(x)) = \lim_{y \to b} g(y) = l$$


## 3. Théorèmes de comparaison et d'encadrement

### Passage à la limite pour une inégalité
Soit $\mathcal{D} \subset \mathbb{R}$, $a \in \overline{\mathbb{R}}$ dans l'adhérence de $\mathcal{D}$, et $f, g : \mathcal{D} \to \mathbb{R}$. On suppose qu'il existe un voisinage $\mathcal{V}$ de $a$ tel que :$$\forall x \in \mathcal{D} \cap \mathcal{V}, \quad f(x) \le g(x)$$Si $f$ et $g$ admettent des limites en $a$, alors :: $\lim_{x \to a} f(x) \le \lim_{x \to a} g(x)$.

- **Remarque 8 :** Attention, le résultat est en général faux pour des inégalités strictes.

### Limite par comparaison
 On suppose qu'il existe un voisinage $\mathcal{V}$ de $a$ tel que $\forall x \in \mathcal{D} \cap \mathcal{V}, \ f(x) \le g(x)$.
 - Si $\lim_{x \to a} f(x) = +\infty$, alors $\lim_{x \to a} g(x) = +\infty$.
 - Si $\lim_{x \to a} g(x) = -\infty$, alors $\lim_{x \to a} f(x) = -\infty$.

### Limite par encadrement – Théorème des gendarmes
 Soient $f, g, h : \mathcal{D} \to \mathbb{R}$. On suppose qu'il existe un voisinage $\mathcal{V}$ de $a$ tel que :
 $$\forall x \in \mathcal{D} \cap \mathcal{V}, \quad f(x) \le g(x) \le h(x)$$
Si $\lim_{x \to a} f(x) = \lim_{x \to a} h(x)$, alors $g$ admet une limite en $a$ et :
 $$\lim_{x \to a} g(x) = \lim_{x \to a} f(x) = \lim_{x \to a} h(x)$$


## Concepts liés

- [[Adhérence, limites de fonctions et limites latérales]]
- [[Opérations sur les limites et formes indéterminées]]
- [[Théorèmes de comparaison et d'encadrement pour les fonctions]]
- [[Limite d'une fonction composée]]
- [[Limite d'une suite]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```