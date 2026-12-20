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
# Théorème de la limite monotone et continuité des fonctions

> [!info] Définition courte
> Toute fonction monotone admet des limites latérales en tout point pertinent. La continuité exprime la compatibilité entre la limite et l'évaluation, se conserve par opérations et composition, et admet des prolongements ainsi que des contre-exemples célèbres.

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

## 1. Fonctions monotones

### Théorème de la limite monotone
Si $f$ est une fonction définie et monotone sur un intervalle $I$, alors :: $f$ admet une limite à gauche et à droite en tout point en lequel cela a un sens.

- **Précision (cas où $f$ est croissante sur $I$) :** Si $a$ est la borne inférieure de $I$ ($a \in \mathbb{R}$ ou $-\infty$) et $b$ sa borne supérieure ($b \in \mathbb{R}$ ou $+\infty$) :
  - $f$ admet une limite à gauche en $b$, finie si $f$ est majorée, $+\infty$ sinon.
  - $f$ admet une limite à droite en $a$, finie si $f$ est minorée, $-\infty$ sinon.
  - En tout point $c \in ]a ; b[$, $f$ admet une limite à gauche et à droite telles que :
    $$\lim_{x \to c^-} f(x) \le f(c) \le \lim_{x \to c^+} f(x)$$
- Le résultat est analogue pour une fonction décroissante (il suffit d'inverser les inégalités et d'échanger « minorée » / « majorée » ainsi que $+\infty$ / $-\infty$).


## 2. Continuité en un point et prolongement

> [!abstract] **Définition 7 (Fonction continue en un point)**
> Soit $\mathcal{D} \subset \mathbb{R}$, $a \in \mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$. La fonction $f$ est dite **continue en $a$** si $f$ admet une limite en $a$. On a alors $\lim_{x \to a} f(x) = f(a)$.

- **Remarque 9 (Formulation avec quantificateurs) :**
  $$\forall \varepsilon > 0, \ \exists \eta > 0, \ \forall x \in \mathcal{D}, \quad |x - a| \le \eta \implies |f(x) - f(a)| \le \varepsilon$$

> [!important] **Théorème 10 (Caractérisation avec les limites à gauche et à droite)**
> Soit $\mathcal{D} \subset \mathbb{R}$, $a$ un réel à l'intérieur de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$. La fonction $f$ est continue en $a$ si et seulement si $f$ admet des limites à gauche et à droite en $a$ et :
> $$\lim_{x \to a^-} f(x) = \lim_{x \to a^+} f(x) = f(a)$$
> - **Exemple 8 :** La fonction $\mathbf{1}_{[0 ; +\infty[}$ n'est pas continue en $0$.

> [!tip] **Propriété 1 (Prolongement par continuité)**
> Soit $\mathcal{D} \subset \mathbb{R}$, $a \in \mathbb{R} \setminus \mathcal{D}$ dans l'adhérence de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$. Si $f$ admet une limite finie $l$ en $a$, alors la fonction $\tilde{f}$ définie sur $\mathcal{D} \cup \{a\}$ par :
> $$\tilde{f}(x) = \begin{cases} f(x) & \text{si } x \neq a \\ l & \text{si } x = a \end{cases}$$
> est continue en $a$. On dit que $\tilde{f}$ est le **prolongement par continuité** en $a$ de la fonction $f$.
> - **Exemple 9 :** Détermination du prolongement par continuité en $0$ de $f : x \mapsto \frac{\sin(x)}{x}$.

> [!important] **Théorème 11 (Caractérisation séquentielle de la continuité)**
> Soit $\mathcal{D} \subset \mathbb{R}$, $a \in \mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$. $f$ est continue en $a$ si et seulement si, pour toute suite $(u_n)$ à valeurs dans $\mathcal{D}$ convergente de limite $a$, la suite $(f(u_n))$ converge vers $f(a)$.

> [!important] **Théorème 12**
> Si $f$ et $g$ sont continues en $a$, alors $f + g$ et $fg$ sont continues en $a$. De plus, si $f(a) \neq 0$, alors $\frac{1}{f}$ et $\frac{g}{f}$ sont continues en $a$.


## 3. Continuité sur un ensemble et composition

> [!abstract] **Définition 8 (Fonction continue sur $\mathcal{D}$)**
> On dit que $f$ est **continue sur $\mathcal{D}$** si $f$ est continue en tout point de $\mathcal{D}$.

- **Remarque 11 (Arsenal de fonctions continues) :** Toutes les fonctions suivantes sont continues sur leur domaine de définition : valeur absolue, polynômes, fractions rationnelles, fonctions puissances, trigonométriques, exponentielles et logarithmes.

> [!important] **Théorème 13 (Somme, produit, quotient de fonctions continues)**
> Si $f$ et $g$ sont continues sur $\mathcal{D}$, alors $f + g$ et $fg$ sont continues sur $\mathcal{D}$. De plus, si $f$ ne s'annule pas sur $\mathcal{D}$, alors $\frac{1}{f}$ et $\frac{g}{f}$ sont continues sur $\mathcal{D}$.

> [!important] **Théorème 14 (Limite d'une composée)**
> Soient $f : \mathcal{D}_1 \to \mathbb{R}$ et $g : \mathcal{D}_2 \to \mathbb{R}$ telles que $f(\mathcal{D}_1) \subset \mathcal{D}_2$, et $a$ dans l'adhérence de $\mathcal{D}_1$. Si $\lim_{x \to a} f(x) = l$ avec $l \in \mathcal{D}_2$ et si $g$ est continue en $l$, alors :
> $$\lim_{x \to a} (g \circ f)(x) = \lim_{x \to a} g(f(x)) = \lim_{y \to l} g(y) = g(l)$$

> [!important] **Théorème 15 (Composée de deux fonctions continues)**
> Si $f : \mathcal{D}_1 \to \mathbb{R}$ et $g : \mathcal{D}_2 \to \mathbb{R}$ sont continues respectivement sur $\mathcal{D}_1$ et $\mathcal{D}_2$ avec $f(\mathcal{D}_1) \subset \mathcal{D}_2$, alors $g \circ f$ est continue sur $\mathcal{D}_1$.

- **Corollaire 1 :** Si $f$ est continue sur $\mathcal{D}$ à valeurs réelles, alors $|f|$ est continue sur $\mathcal{D}$.
  - **Exemple 10 :** La fonction $x \mapsto |\sin(x)|$ est continue sur $\mathbb{R}$.


## 4. Compléments et contre-exemples

- **Existe-t-il des fonctions discontinues en tout point de leur domaine de définition ?** OUI. Par exemple, la fonction indicatrice des rationnels $\mathbf{1}_{\mathbb{Q}}$ n'admet de limite en aucun point de $\mathbb{R}$ ; elle est donc discontinue en tout point de $\mathbb{R}$.
- **Le théorème des valeurs intermédiaires caractérise-t-il les fonctions continues ?** NON. H. Lebesgue (1875–1941) a montré l'existence d'une fonction définie sur $\mathbb{R}$, vérifiant le TVI, mais discontinue en tout point.


## Concepts liés

- [[Continuité d'une fonction]]
- [[Adhérence, limites de fonctions et limites latérales]]
- [[Caractérisation séquentielle, opérations et comparaisons de limites]]
- [[Limite d'une fonction composée]]
- [[Propriétés globales des fonctions continues et théorème de la bijection]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```