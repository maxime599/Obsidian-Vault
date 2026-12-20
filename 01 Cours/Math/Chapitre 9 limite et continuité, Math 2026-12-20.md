---
semestre: S1
type de cours: CM
date: 2026-12-20T10:19:20
End Date: 2026-12-20T11:49:20
Calendar Title: "[[01 Cours/Math/Chapitre 9 limite et continuité, Math 2026-12-20|Chapitre 9 limite et continuité, Math]]"
prof:
tags:
  - cours
  - Math
Concepts:
Ressources:
  - "[[chapitre_9_limites_et_continuité]]"
---

```dataviewjs
let current = dv.current();
let pages = dv.pages(`"${current.file.folder}"`)
  .where(p => p.date)
  .sort(p => p.date, 'asc');

let idx = pages.findIndex(p => p.file.path === current.file.path);
let prev = idx > 0 ? pages[idx - 1] : null;
let next = (idx !== -1 && idx < pages.length - 1) ? pages[idx + 1] : null;

let getCleanLink = (page) => {
  if (!page) return "Aucun";
  let cleanTitle = page.file.name.split(',')[0].trim();
  return `[[${page.file.name}|${cleanTitle}]]`;
};

dv.paragraph(`**Précédent :** ${getCleanLink(prev)} | **Suivant :** ${getCleanLink(next)}`);
```
# Chapitre 9 limite et continuité
```dataviewjs
const currentFile = app.workspace.getActiveFile();
const cache = app.metadataCache.getFileCache(currentFile);

if (cache && cache.headings) {
    let toc = "";
    for (let h of cache.headings) {
        // Optionnel : ignorer le tout premier titre niveau 1 si c'est le titre de la note
        if (h.level === 1) continue;
        
        // Calcul de l'indentation selon le niveau du titre (h2, h3, etc.)
        const indent = "    ".repeat(h.level - 2);
        toc += `${indent}- [[#${h.heading}|${h.heading}]]\n`;
    }
    dv.paragraph(toc);
} else {
    dv.paragraph("Aucun titre trouvé dans cette note.");
}
```

## Objectifs

-

## Notes
### Chapitre 9 : Limites et continuité

#### I. Limite d'une fonction en un point

On rappelle la droite réelle achevée :

$$
\overline{\mathbb{R}} = \mathbb{R} \cup \{-\infty ; +\infty\}
$$

pour laquelle on a étendu la notion d'ordre de $\mathbb{R}$ et défini des règles opératoires.

> **Définition 1 (Adhérence d'une partie de $\mathbb{R}$) :**
> Soit $\mathcal{D}$ une partie de $\mathbb{R}$ et $a \in \overline{\mathbb{R}}$. On dit que $a$ appartient à l'**adhérence** de $\mathcal{D}$ si pour tout voisinage $\mathcal{V}$ de $a$, $\mathcal{V} \cap \mathcal{D} \neq \emptyset$.

* **Remarque 1 :** On peut démontrer que $a$ appartient à l'adhérence de $\mathcal{D}$ si et seulement s'il existe une suite à valeurs dans $\mathcal{D}$ de limite $a$.
* **Remarque 2 :** Si $\mathcal{D}$ est un intervalle, alors $a$ appartient à l'adhérence de $\mathcal{D}$ s'il est un élément de $\mathcal{D}$ ou une des extrémités de $\mathcal{D}$.
* **Exemple 1 :** Donner l'adhérence des intervalles $]0 ; 1]$ et $]0 ; +\infty[$.

> **Définition 2 (Limite d'une fonction) :**
> Soit $l \in \overline{\mathbb{R}}$, $\mathcal{D}$ une partie de $\mathbb{R}$, $a \in \overline{\mathbb{R}}$ dans l'adhérence de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$ une fonction définie sur $\mathcal{D}$. On dit que $f$ admet $l$ pour limite en $a$ si :
> Pour tout voisinage $\mathcal{V}_l$ de $l$, il existe un voisinage $\mathcal{V}_a$ de $a$ tel que, pour tout $x \in \mathcal{D} \cap \mathcal{V}_a$, $f(x) \in \mathcal{V}_l$.
> Dans ce cas, on dit aussi que $f(x)$ tend vers $l$ quand $x$ tend vers $a$.

> **Théorème 1 (Unicité de la limite) :**
> Avec les notations précédentes, si $l$ existe alors $l$ est unique. On dit que $l$ est **la** limite de la fonction $f$ en $a$.

* **Notation 1 :** On note indifféremment :

$$
f(x) \xrightarrow[x \to a]{} l \quad \text{ou} \quad \lim_{a} f = l \quad \text{ou encore} \quad \lim_{x \to a} f(x) = l
$$

* **Remarque 3 :** Dans le cas où $l \in \mathbb{R}$, on a :

$$
\lim_{x \to a} f(x) = l \iff \lim_{x \to a} |f(x) - l| = 0
$$

* **Remarque 4 :** Dans le cas particulier où $f$ est définie en $a$, si $f$ admet une limite $l$ en $a$, alors $l = f(a)$.
* **Remarque 5 :** Il existe une autre définition de la limite d'une fonction (appelée *« limite épointée »*) qui ne demande pas $f(a)=l$, mais nous ne l'utiliserons pas dans ce cours, conformément aux programmes de classes préparatoires.

> **Théorème 2 :**
> Soit $\mathcal{D}$ une partie de $\mathbb{R}$, $a \in \overline{\mathbb{R}}$ dans l'adhérence de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$ une fonction définie sur $\mathcal{D}$. Si $f$ admet une limite finie en $a$, alors $f$ est **bornée au voisinage de $a$**.

#### II. Limite à gauche et à droite

> **Définition 3 (Limite à gauche, à droite) :**
> Soit $l \in \overline{\mathbb{R}}$, $\mathcal{D}$ une partie de $\mathbb{R}$ et $f : \mathcal{D} \to \mathbb{R}$.
> * Si $a \in \overline{\mathbb{R}}$ est dans l'adhérence de $\mathcal{D} \cap ]-\infty ; a[$, on dit que $f$ admet $l$ pour **limite à gauche en $a$** si la restriction de $f$ à $\mathcal{D} \cap ]-\infty ; a[$ admet $l$ pour limite en $a$. On note :
> $$\lim_{a^-} f = l \quad \text{ou} \quad \lim_{x \to a^-} f(x) = l \quad \text{ou encore} \quad \lim_{\substack{x \to a \\ x < a}} f(x) = l$$
> * De même, si $a$ est dans l'adhérence de $\mathcal{D} \cap ]a ; +\infty[$, on dit que $f$ admet $l$ pour **limite à droite en $a$** si la restriction de $f$ à $\mathcal{D} \cap ]a ; +\infty[$ admet $l$ pour limite en $a$. On note :
> $$\lim_{a^+} f = l \quad \text{ou} \quad \lim_{x \to a^+} f(x) = l \quad \text{ou encore} \quad \lim_{\substack{x \to a \\ x > a}} f(x) = l$$

* **Remarque 6 :** Si la fonction $f$ admet des limites à gauche et à droite en $a$ qui sont différentes, alors on dit que $f$ admet une **discontinuité de première espèce**.
* **Exemple 2 :** Étudions les limites à gauche et à droite en $0$ de la fonction indicatrice $\mathbf{1}_{[0 ; +\infty[}$.

> **Théorème 3 (Caractérisation de la limite à l'aide des limites à gauche et à droite) :**
> Soit $\mathcal{D}$ une partie de $\mathbb{R}$, $f : \mathcal{D} \to \mathbb{R}$, et $a \in \overline{\mathbb{R}}$ dans l'adhérence de $\mathcal{D} \cap ]-\infty ; a[$ et de $\mathcal{D} \cap ]a ; +\infty[$.
> * **Si $f$ est définie en $a$ :**
> $$\lim_{x \to a} f(x) = l \iff \lim_{x \to a^-} f(x) = \lim_{x \to a^+} f(x) = l \quad \text{et} \quad f(a) = l$$
> * **Si $f$ n'est pas définie en $a$ :**
> $$\lim_{x \to a} f(x) = l \iff \lim_{x \to a^-} f(x) = \lim_{x \to a^+} f(x) = l$$

#### III. Asymptotes

Le plan est muni d'un repère orthogonal et on note $\mathcal{C}_f$ la courbe représentative de la fonction $f$.

> **Définition 4 (Asymptote verticale) :**
> Soit $\mathcal{D} \subset \mathbb{R}$, $a \in \mathbb{R}$ dans l'adhérence de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$. On dit que la droite d'équation $x = a$ est **asymptote verticale** à $\mathcal{C}_f$ si $f$ admet une limite à gauche ou à droite en $a$ qui est infinie.

* **Exemple 3 :** La fonction définie par $f(x) = \frac{1}{x - 2}$ admet la droite d'équation $x = 2$ pour asymptote verticale.

> **Définition 5 (Asymptote horizontale) :**
> Soit $b \in \mathbb{R}$, $\mathcal{D} \subset \mathbb{R}$ telle que $+\infty$ est dans l'adhérence de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$. On dit que la droite d'équation $y = b$ est **asymptote horizontale** à $\mathcal{C}_f$ en $+\infty$ si $\lim_{x \to +\infty} f(x) = b$.
> On définit de même la notion d'asymptote horizontale à $\mathcal{C}_f$ en $-\infty$.

* **Exemple 4 :** La fonction définie sur $\mathbb{R}$ par $f(x) = e^x + 1$ admet la droite d'équation $y = 1$ pour asymptote horizontale en $-\infty$.

> **Définition 6 (Asymptote oblique) :**
> Soient $a, b \in \mathbb{R}$, $\mathcal{D} \subset \mathbb{R}$ telle que $+\infty$ est dans l'adhérence de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$. On dit que la droite d'équation $y = ax + b$ est **asymptote oblique** à $\mathcal{C}_f$ en $+\infty$ si :
> $$\lim_{x \to +\infty} [f(x) - (ax + b)] = 0$$
> On définit de même la notion d'asymptote oblique à $\mathcal{C}_f$ en $-\infty$.

* **Exemple 5 :** La fonction définie sur $\mathbb{R}$ par $f(x) = e^{-x} + x + 1$ admet la droite d'équation $y = x + 1$ pour asymptote oblique en $+\infty$.

#### IV. Caractérisation séquentielle

> **Théorème 4 (Caractérisation séquentielle de la limite) :**
> Soit $l \in \overline{\mathbb{R}}$, $\mathcal{D} \subset \mathbb{R}$, $a \in \overline{\mathbb{R}}$ dans l'adhérence de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$.
> La fonction $f$ admet $l$ pour limite en $a$ si et seulement si pour toute suite $(u_n)$ à valeurs dans $\mathcal{D}$, convergente de limite $a$, on a :
> $$\lim_{n \to +\infty} f(u_n) = l$$

* **Remarque 7 :** S'il existe une suite $(u_n)$ à valeurs dans $\mathcal{D}$ de limite $a$ telle que $(f(u_n))$ ne converge pas, alors $f$ n'admet pas de limite en $a$.
  De même, s'il existe deux suites $(u_n)$ et $(v_n)$ à valeurs dans $\mathcal{D}$ de limite $a$ telles que $(f(u_n))$ et $(f(v_n))$ convergent vers des **limites différentes**, alors $f$ n'admet pas de limite en $a$.
* **Exemple 6 :** Montrons que la fonction indicatrice $\mathbf{1}_{\mathbb{Q}}$ n'admet pas de limite en $0$.
* **Exemple 7 :** Soit $f$ définie sur $\mathbb{R}^*$ par $f(x) = \sin\left(\frac{1}{x}\right)$. Montrons que $f$ n'admet pas de limite en $0$.

#### V. Opérations sur les limites et comparaisons

La caractérisation séquentielle permet d'obtenir des résultats analogues à ceux des suites pour la somme, le produit, l'inverse et le quotient.

* **Formes indéterminées :**

$$
\frac{0}{0} \qquad \frac{\infty}{\infty} \qquad 0 \cdot \infty \qquad \infty - \infty
$$

> **Théorème 5 (Composition des limites) :**
> Soient $\mathcal{D}$ et $\mathcal{E}$ deux parties de $\mathbb{R}$, $f : \mathcal{D} \to \mathcal{E}$ et $g : \mathcal{E} \to \mathbb{R}$, $a \in \overline{\mathbb{R}}$ dans l'adhérence de $\mathcal{D}$, $b \in \overline{\mathbb{R}}$ dans l'adhérence de $\mathcal{E}$ et $l \in \overline{\mathbb{R}}$.
> Si $\lim_{x \to a} f(x) = b$ et $\lim_{y \to b} g(y) = l$, alors :
> $$\lim_{x \to a} (g \circ f)(x) = \lim_{x \to a} g(f(x)) = \lim_{y \to b} g(y) = l$$

> **Théorème 6 (Passage à la limite pour une inégalité) :**
> Soit $\mathcal{D} \subset \mathbb{R}$, $a \in \overline{\mathbb{R}}$ dans l'adhérence de $\mathcal{D}$, et $f, g : \mathcal{D} \to \mathbb{R}$. On suppose qu'il existe un voisinage $\mathcal{V}$ de $a$ tel que :
> $$\forall x \in \mathcal{D} \cap \mathcal{V}, \quad f(x) \le g(x)$$
> Si $f$ et $g$ admettent des limites en $a$, alors $\lim_{x \to a} f(x) \le \lim_{x \to a} g(x)$.

* **Remarque 8 :** Attention, le résultat est en général **faux** pour des inégalités strictes.

> **Théorème 7 (Limite par comparaison) :**
> On suppose qu'il existe un voisinage $\mathcal{V}$ de $a$ tel que $\forall x \in \mathcal{D} \cap \mathcal{V}, \ f(x) \le g(x)$.
> * Si $\lim_{x \to a} f(x) = +\infty$, alors $\lim_{x \to a} g(x) = +\infty$.
> * Si $\lim_{x \to a} g(x) = -\infty$, alors $\lim_{x \to a} f(x) = -\infty$.

> **Théorème 8 (Limite par encadrement – Théorème des gendarmes) :**
> Soient $f, g, h : \mathcal{D} \to \mathbb{R}$. On suppose qu'il existe un voisinage $\mathcal{V}$ de $a$ tel que :
> $$\forall x \in \mathcal{D} \cap \mathcal{V}, \quad f(x) \le g(x) \le h(x)$$
> Si $\lim_{x \to a} f(x) = \lim_{x \to a} h(x)$, alors $g$ admet une limite en $a$ et :
> $$\lim_{x \to a} g(x) = \lim_{x \to a} f(x) = \lim_{x \to a} h(x)$$

#### VI. Fonctions monotones

> **Théorème 9 (Théorème de la limite monotone) :**
> Si $f$ est une fonction définie et monotone sur un intervalle $I$, alors $f$ admet une limite à gauche et à droite en tout point en lequel cela a un sens.

* **Précision (cas où $f$ est croissante sur $I$) :** Si $a$ est la borne inférieure de $I$ ($a \in \mathbb{R}$ ou $-\infty$) et $b$ sa borne supérieure ($b \in \mathbb{R}$ ou $+\infty$) :
  * $f$ admet une limite à gauche en $b$, finie si $f$ est majorée, $+\infty$ sinon.
  * $f$ admet une limite à droite en $a$, finie si $f$ est minorée, $-\infty$ sinon.
  * En tout point $c \in ]a ; b[$, $f$ admet une limite à gauche et à droite telles que :

$$
\lim_{x \to c^-} f(x) \le f(c) \le \lim_{x \to c^+} f(x)
$$

* Le résultat est analogue pour une fonction **décroissante** (il suffit d'inverser les inégalités et d'échanger « minorée » / « majorée » ainsi que $+\infty$ / $-\infty$).

#### VII. Continuité

> **Définition 7 (Fonction continue en un point) :**
> Soit $\mathcal{D} \subset \mathbb{R}$, $a \in \mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$. La fonction $f$ est dite **continue en $a$** si $f$ admet une limite en $a$. On a alors $\lim_{x \to a} f(x) = f(a)$.

* **Remarque 9 :** Cette définition s'écrit avec des quantificateurs :

$$
\forall \varepsilon > 0, \ \exists \eta > 0, \ \forall x \in \mathcal{D}, \quad |x - a| \le \eta \implies |f(x) - f(a)| \le \varepsilon
$$

> **Théorème 10 (Caractérisation avec les limites à gauche et à droite) :**
> Soit $\mathcal{D} \subset \mathbb{R}$, $a$ un réel à l'intérieur de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$. La fonction $f$ est continue en $a$ si et seulement si $f$ admet des limites à gauche et à droite en $a$ et :
> $$\lim_{x \to a^-} f(x) = \lim_{x \to a^+} f(x) = f(a)$$

* **Exemple 8 :** La fonction $\mathbf{1}_{[0 ; +\infty[}$ n'est pas continue en $0$.

> **Propriété 1 (Prolongement par continuité) :**
> Soit $\mathcal{D} \subset \mathbb{R}$, $a \in \mathbb{R} \setminus \mathcal{D}$ dans l'adhérence de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$.
> Si $f$ admet une limite finie $l$ en $a$, alors la fonction $\tilde{f}$ définie sur $\mathcal{D} \cup \{a\}$ par :
> $$\tilde{f}(x) = \begin{cases} f(x) & \text{si } x \neq a \\ l & \text{si } x = a \end{cases}$$
> est continue en $a$. On dit que $\tilde{f}$ est le **prolongement par continuité** en $a$ de la fonction $f$.

* **Exemple 9 :** Déterminons le prolongement par continuité en $0$ de la fonction $f : x \mapsto \frac{\sin(x)}{x}$.

> **Théorème 11 (Caractérisation séquentielle de la continuité) :**
> Soit $\mathcal{D} \subset \mathbb{R}$, $a \in \mathcal{D}$ et $f : \mathcal{D} \to \mathbb{R}$.
> $f$ est continue en $a$ si et seulement si, pour toute suite $(u_n)$ à valeurs dans $\mathcal{D}$ convergente de limite $a$, la suite $(f(u_n))$ converge vers $f(a)$.

> **Théorème 12 :**
> Si $f$ et $g$ sont continues en $a$, alors $f + g$ et $fg$ sont continues en $a$. De plus, si $f(a) \neq 0$, alors $\frac{1}{f}$ et $\frac{g}{f}$ sont continues en $a$.

> **Définition 8 (Fonction continue sur $\mathcal{D}$) :**
> On dit que $f$ est **continue sur $\mathcal{D}$** si $f$ est continue en tout point de $\mathcal{D}$.

* **Remarque 11 (Arsenal de fonctions continues) :** Toutes les fonctions suivantes sont continues sur leur domaine de définition : valeur absolue, polynômes, fractions rationnelles, fonctions puissances, trigonométriques, exponentielles et logarithmes.

> **Théorème 13 (Somme, produit, quotient de fonctions continues) :**
> Si $f$ et $g$ sont continues sur $\mathcal{D}$, alors $f + g$ et $fg$ sont continues sur $\mathcal{D}$. De plus, si $f$ ne s'annule pas sur $\mathcal{D}$, alors $\frac{1}{f}$ et $\frac{g}{f}$ sont continues sur $\mathcal{D}$.

> **Théorème 14 (Limite d'une composée) :**
> Soient $f : \mathcal{D}_1 \to \mathbb{R}$ et $g : \mathcal{D}_2 \to \mathbb{R}$ telles que $f(\mathcal{D}_1) \subset \mathcal{D}_2$, et $a$ dans l'adhérence de $\mathcal{D}_1$.
> Si $\lim_{x \to a} f(x) = l$ avec $l \in \mathcal{D}_2$ et si $g$ est continue en $l$, alors :
> $$\lim_{x \to a} (g \circ f)(x) = \lim_{x \to a} g(f(x)) = \lim_{y \to l} g(y) = g(l)$$

> **Théorème 15 (Composée de deux fonctions continues) :**
> Si $f : \mathcal{D}_1 \to \mathbb{R}$ et $g : \mathcal{D}_2 \to \mathbb{R}$ sont continues respectivement sur $\mathcal{D}_1$ et $\mathcal{D}_2$ avec $f(\mathcal{D}_1) \subset \mathcal{D}_2$, alors $g \circ f$ est continue sur $\mathcal{D}_1$.

> **Corollaire 1 :**
> Si $f$ est continue sur $\mathcal{D}$ à valeurs réelles, alors $|f|$ est continue sur $\mathcal{D}$.

* **Exemple 10 :** La fonction $x \mapsto |\sin(x)|$ est continue sur $\mathbb{R}$.

#### VIII. Propriétés des fonctions continues à valeurs réelles

> **Théorème 16 (Théorème des valeurs intermédiaires – TVI) :**
> Soient $a, b \in \mathbb{R}$ tels que $a < b$. Si $f : [a ; b] \to \mathbb{R}$ est continue sur $[a ; b]$, alors pour tout réel $y$ compris entre $f(a)$ et $f(b)$, il existe (au moins) un réel $c \in [a ; b]$ tel que $f(c) = y$.

> **Corollaire 2 (Théorème de Bolzano) :**
> Soit $f : [a ; b] \to \mathbb{R}$ continue sur $[a ; b]$. Si $f(a)f(b) < 0$, alors $\exists c \in [a ; b]$ tel que $f(c) = 0$.

* **Remarque 14 :** Si $f$ est bijective, alors le réel $c$ tel que $f(c) = 0$ est unique.
* **Exemple 11 :** Montrons que l'équation $\cos(x) = x$ admet au moins une solution dans $\left[0 ; \frac{\pi}{2}\right]$.
* **Remarque 15 (Caractérisation des intervalles) :** Une partie $\mathcal{D}$ de $\mathbb{R}$ est un intervalle si et seulement si $\forall a, b \in \mathcal{D}, \ a \le b \implies [a ; b] \subset \mathcal{D}$.

> **Théorème 17 (Image d'un intervalle par une fonction continue) :**
> L'image d'un intervalle par une fonction continue est un intervalle. *(Attention : $I$ et $f(I)$ ne sont pas nécessairement de même nature ; on peut avoir $I$ ouvert et $f(I)$ fermé.)*

> **Théorème 18 (Image d'un segment par une fonction continue) :**
> Soient $a < b$. Si $f : [a ; b] \to \mathbb{R}$ est continue sur $[a ; b]$, alors $f$ est **bornée sur $[a ; b]$ et atteint ses bornes**. Autrement dit, il existe $m, M \in \mathbb{R}$ tels que :
> $$f([a ; b]) = [m ; M]$$

* **Remarque 16 :** Il existe donc $x_{\min}, x_{\max} \in [a ; b]$ tels que $\forall x \in [a ; b], \ f(x_{\min}) \le f(x) \le f(x_{\max})$. $m = f(x_{\min})$ est le minimum et $M = f(x_{\max})$ est le maximum de $f$ sur $[a ; b]$.

#### IX. Théorème de la bijection

> **Théorème 19 (Théorème de la bijection) :**
> Soit $I$ un intervalle de $\mathbb{R}$ et $f$ une fonction définie, **continue** et **strictement monotone** sur $I$.
> L'ensemble $J = f(I)$ est un intervalle dont les bornes sont les limites de $f$ aux bornes de $I$. La fonction $f$ réalise une bijection de $I$ sur $J$.
> La bijection réciproque $f^{-1} : J \to I$ est continue et strictement monotone sur $J$, de **même sens de variation** que $f$.

* **Exemple 12 :** Montrons que la fonction $f : [0 ; +\infty[ \to [0 ; +\infty[$ définie par $f(x) = x^2$ est une bijection de $[0 ; +\infty[$ sur $[0 ; +\infty[$.
* **Remarque 17 :** En pratique, pour montrer qu'une équation $f(x) = y$ admet *au moins une* solution, on utilise le **TVI**. Pour montrer qu'elle admet une *unique* solution, on utilise le **théorème de la bijection**.

#### X. Extension aux fonctions à valeurs complexes

On considère $f : \mathcal{D} \to \mathbb{C}$, caractérisée par deux fonctions réelles $g = \operatorname{Re}(f)$ et $h = \operatorname{Im}(f)$ telles que :

$$
\forall x \in \mathcal{D}, \quad f(x) = g(x) + j h(x)
$$

> **Définition 9 (Limite d'une fonction à valeurs complexes) :**
> Soit $l \in \mathbb{C}$, $\mathcal{D} \subset \mathbb{R}$, $a \in \overline{\mathbb{R}}$ dans l'adhérence de $\mathcal{D}$ et $f : \mathcal{D} \to \mathbb{C}$. On dit que $f$ admet $l$ pour limite en $a$ si :
> $$\lim_{x \to a} |f(x) - l| = 0$$

> **Définition 10 (Caractérisation par les parties réelles et imaginaires) :**
> La fonction $f : \mathcal{D} \to \mathbb{C}$ admet une limite en $a$ si et seulement si $\operatorname{Re}(f)$ et $\operatorname{Im}(f)$ admettent des limites finies en $a$. Dans ce cas :
> $$\lim_{x \to a} f(x) = \lim_{x \to a} \operatorname{Re}(f)(x) + j \lim_{x \to a} \operatorname{Im}(f)(x)$$

* **Remarque 18 :** $\lim_a f = l \iff \lim_{x \to a} \operatorname{Re}(f)(x) = \operatorname{Re}(l)$ et $\lim_{x \to a} \operatorname{Im}(f)(x) = \operatorname{Im}(l)$.
* **Remarque 19 :** Attention, il n'y a **pas de limite égale à $\pm\infty$** dans $\mathbb{C}$ !
* **Exemple 13 :** Montrons que la fonction $f : x \mapsto e^{jx}$ n'admet pas de limite en $+\infty$.

> **Définition 11 (Continuité d'une fonction à valeurs complexes) :**
> Soit $f : \mathcal{D} \to \mathbb{C}$ et $a \in \mathcal{D}$. On dit que $f$ est **continue en $a$** si $f$ admet une limite en $a$, c'est-à-dire $\lim_{x \to a} f(x) = f(a)$ :
> $$\forall \varepsilon > 0, \ \exists \eta > 0, \ \forall x \in \mathcal{D}, \quad |x - a| \le \eta \implies |f(x) - f(a)| \le \varepsilon$$

> **Propriété 2 :**
> La fonction $f : \mathcal{D} \to \mathbb{C}$ est continue en $a$ si et seulement si les fonctions $g = \operatorname{Re}(f)$ et $h = \operatorname{Im}(f)$ sont continues en $a$.

* **Exemple 14 :** La fonction $f : x \mapsto e^{jx}$ est continue sur $\mathbb{R}$.
* **Remarque 21 :** Seules la définition de la continuité et la notion de prolongement par continuité se généralisent aux fonctions complexes. Les théorèmes des valeurs intermédiaires et de la limite monotone n'ont **pas de sens dans $\mathbb{C}$** (car ils reposent sur la relation d'ordre de $\mathbb{R}$).

#### XI. Compléments

* **Existe-t-il des fonctions discontinues en tout point de leur domaine de définition ?**
  * **OUI.** Par exemple, la fonction indicatrice des rationnels $\mathbf{1}_{\mathbb{Q}}$ n'admet de limite en aucun point de $\mathbb{R}$. Elle est donc discontinue en tout point de $\mathbb{R}$.
* **Le théorème des valeurs intermédiaires caractérise-t-il les fonctions continues ?**
  * **NON.** Le mathématicien français H. Lebesgue (1875–1941) a montré l'existence d'une fonction définie sur $\mathbb{R}$, vérifiant le théorème des valeurs intermédiaires, mais discontinue en tout point.

## Exercices


## À retenir
-
## Travail à faire



