---
semestre:
type de cours:
date: 2026-12-02T18:10:09
End Date: 2026-12-02T19:40:09
Calendar Title: "[[01 Cours/Math/Les suites, Math 2026-12-02|Les suites, Math]]"
prof:
tags:
  - cours
  - Math
Concepts:
  - "[[Topologie élémentaire de R (Intérieur et voisinage)]]"
  - "[[Convergence et opérations sur les limites finies d'une suite]]"
  - "[[Suites extraites et théorème de Bolzano-Weierstrass]]"
  - "[[Droite réelle achevée et limites infinies d'une suite]]"
  - "[[Suites monotones, adjacentes et suites complexes]]"
  - "[[Suites géométriques, séries et loi géométrique]]"
Ressources:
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
# Les suites


## Objectifs

-

## Notes

### Valeur absolue et distance dans $\mathbb{R}$

On rappelle que la valeur absolue d'un réel $x$ est définie par :
$$|x| = \max(-x, x) = \begin{cases} x & \text{si } x \ge 0 \\ -x & \text{si } x < 0 \end{cases}$$

On a donc :
$$|x| = \sqrt{x^2}$$

La valeur absolue d'un nombre réel correspondant à son module, les propriétés du module sont valables pour la valeur absolue, en particulier :
$$|x| = 0 \iff x = 0$$

La valeur absolue est utile pour définir la « distance » entre deux nombres.

#### Définition 1 (Distance dans $\mathbb{R}$)
Pour tous réels $x$ et $y$, $|y - x|$ est appelé la **distance** entre $x$ et $y$.

#### Remarque 1
Pour tous réels $x$ et $y$ :
$$|y - x| = 0 \iff x = y$$

Pour tout réel $\epsilon > 0$ :
$$|y - x| \le \epsilon \iff -\epsilon \le y - x \le \epsilon \iff x - \epsilon \le y \le x + \epsilon \iff y \in [x - \epsilon ; x + \epsilon]$$

#### Inégalité triangulaire
Pour tous réels $x$ et $y$ :
$$|x + y| \le |x| + |y|$$

---

### Intérieur d'une partie de $\mathbb{R}$ et voisinage

#### Définition 2 (Intérieur d'une partie de $\mathbb{R}$)
Soit $\mathcal{A}$ une partie de $\mathbb{R}$. On dit qu'un réel $x$ appartient à l'**intérieur** de $\mathcal{A}$ s'il existe $\epsilon > 0$ tel que :
$$\forall y \in \mathbb{R}, \quad |y - x| \le \epsilon \implies y \in \mathcal{A}$$

#### Remarque 2
Autrement dit, $x$ appartient à l'intérieur de $\mathcal{A}$ s'il existe $\epsilon > 0$ tel que :
$$[x - \epsilon ; x + \epsilon] \subset \mathcal{A}$$

#### Exemple 1
L'intérieur de l'intervalle $]0 ; 1]$ est l'intervalle ouvert $]0 ; 1[$.

#### Définition 3 (Voisinage d'un réel)
Soit $x$ un réel. On appelle **voisinage** de $x$ toute partie $\mathcal{V}$ de $\mathbb{R}$ telle que $x$ appartienne à l'intérieur de $\mathcal{V}$.

#### Remarque 3
Autrement dit, si $\mathcal{V}$ est un voisinage de $x$ alors il existe $\epsilon > 0$ tel que :
$$[x - \epsilon ; x + \epsilon] \subset \mathcal{V}$$

---

### Convergence des suites réelles

#### Définition 4 (Suites réelles)
Une **suite réelle** (ou suite de réels, suite à valeurs réelles) est une application de $\mathbb{N} \cap [n_0 ; +\infty[$ ($n_0 \in \mathbb{N}$) dans $\mathbb{R}$ :
$$u : \mathbb{N} \cap [n_0 ; +\infty[ \to \mathbb{R}$$

#### Remarque 4
On rappelle que l'on note $(u_n)_{n \ge n_0}$ la suite $u : n \mapsto u_n$ définie sur $\mathbb{N} \cap [n_0 ; +\infty[$. On dit que la suite est définie à partir du rang $n_0$. L'image de $n$ est notée $u_n$ et est appelée **terme d'indice $n$**.
S'il n'y a pas d'ambiguïté sur la valeur de $n_0$, la suite est simplement notée $(u_n)$.

#### Définition 5 (Suite convergente)
On dit qu'une suite réelle $(u_n)$ est **convergente** s'il existe $l \in \mathbb{R}$ tel que :
$$\forall \epsilon \in ]0 ; +\infty[, \quad \exists N \in \mathbb{N}, \quad \forall n \in \mathbb{N}, \quad n \ge N \implies |u_n - l| \le \epsilon$$
La suite $u$ est dite **divergente** sinon.

#### Remarque 5
De manière équivalente :
Pour tout voisinage $\mathcal{V}$ de $l$, $\exists N \in \mathbb{N}, \quad \forall n \in \mathbb{N}, \quad n \ge N \implies u_n \in \mathcal{V}$.

#### Propriété 1 (Unicité de la limite)
Avec les notations de la définition précédente, si $l$ existe alors $l$ est unique. On dit que $l$ est la **limite** de la suite $u$ et on écrit $\lim u = l$.

#### Notation 1
Si $(u_n)$ est convergente et $\lim u = l$ alors on note aussi :
$$\lim_{n \to +\infty} u_n = l \quad \text{ou encore} \quad u_n \xrightarrow[n \to +\infty]{} l$$

On dira que « la suite $(u_n)$ est convergente de limite $l$ » ou encore que « le terme $u_n$ tend vers $l$ quand $n$ tend vers $+\infty$ ».
> [!warning] Attention
> On ne dira pas que « la suite $(u_n)$ (qui est une application) tend vers $l$ quand $n$ tend vers $+\infty$ » !

#### Propriété 2
Avec les notations de la définition précédente, le résultat suivant est immédiat :
$$\lim_{n \to +\infty} u_n = l \iff \lim_{n \to +\infty} |u_n - l| = 0$$

#### Exemple 2
Posons, $\forall n \in \mathbb{N}^*$, $u_n = \frac{1}{n}$. La suite $(u_n)$ est convergente de limite nulle.

#### Propriété 3
Si une suite réelle $(u_n)$ est convergente de limite $l \ne 0$ alors pour $n$ entier assez grand, le terme $u_n$ est non nul et du même signe que $l$.

#### Propriété 4
Si $\lim_{n \to +\infty} u_n = l$ alors $\lim_{n \to +\infty} |u_n| = |l|$.
*Attention, la réciproque est fausse.*

#### Propriété 5
Une suite réelle convergente est bornée.
*Attention, la réciproque est fausse.*

---

### Opérations sur les limites (cas fini)

#### Propriété 6
Soient $(u_n)$ et $(v_n)$ deux suites. Si $(u_n)$ est bornée et $(v_n)$ est convergente de limite nulle alors la suite $(u_n v_n)$ est convergente de limite nulle.

#### Théorème 1
Soient $(u_n)$ et $(v_n)$ deux suites réelles convergentes de limites respectives $l$ et $l'$.
* La suite $(u_n + v_n)$ est convergente de limite $l + l'$.
* La suite $(u_n v_n)$ est convergente de limite $l l'$.
* Si $l \ne 0$ alors la suite $\left(\frac{1}{u_n}\right)$ est définie à partir d'un certain rang et convergente de limite $\frac{1}{l}$.

#### Corollaire 1
Soient $(u_n)$ et $(v_n)$ deux suites convergentes de limites respectives $l$ et $l'$. Si $l \ne 0$ alors la suite $\left(\frac{v_n}{u_n}\right)$ est définie à partir d'un certain rang et convergente de limite $\frac{l'}{l}$.

#### Théorème 2 (Passage à la limite pour une inégalité large)
Si $(u_n)$ et $(v_n)$ sont deux suites réelles convergentes telles que $\forall n \in \mathbb{N}, u_n \le v_n$, alors :
$$\lim_{n \to +\infty} u_n \le \lim_{n \to +\infty} v_n$$

#### Remarque 6
Attention, le résultat est faux pour des inégalités strictes. Si $(u_n)$ et $(v_n)$ sont deux suites réelles convergentes telles que pour tout $n \in \mathbb{N}$, $u_n < v_n$, alors on a seulement :
$$\lim_{n \to +\infty} u_n \le \lim_{n \to +\infty} v_n$$

#### Théorème 3 (Limite par encadrement / Théorème des gendarmes)
Soient $(u_n)$, $(v_n)$ et $(w_n)$ trois suites réelles telles que :
$$\forall n \in \mathbb{N}, \quad u_n \le v_n \le w_n$$
Si $(u_n)$ et $(w_n)$ sont convergentes de même limite $l$ alors la suite $(v_n)$ est convergente de limite $l$.

#### Corollaire 2
Soient $(u_n)$ et $(v_n)$ deux suites réelles telles que :
$$\forall n \in \mathbb{N}, \quad |u_n| \le v_n$$
Si $(v_n)$ est convergente de limite nulle alors la suite $(u_n)$ est convergente de limite nulle.

---

### Suites extraites

#### Définition 6 (Suite extraite)
Soit $u$ une suite réelle définie à partir du rang $n_0$. On appelle **suite extraite** (ou sous-suite) de $u$ toute suite $v = u \circ \varphi$ où $\varphi : \mathbb{N} \cap [n_0 ; +\infty[ \to \mathbb{N}$ est une application strictement croissante. On a alors pour tout entier $n \ge n_0$ :
$$v_n = u_{\varphi(n)}$$

#### Exemple 3
Soit $u$ une suite réelle. Les suites $v$ et $w$ définies par $v_n = u_{n+1}$ et $w_n = u_{2n}$ sont des suites extraites de $u$.

#### Propriété 7
Si $u$ est une suite réelle convergente de limite $l$ alors toute suite extraite de $u$ est convergente de même limite $l$.

#### Remarque 7
En particulier, si la suite $(u_n)$ est convergente de limite $l$ alors :
$$\lim_{n \to +\infty} u_{n+1} = \lim_{n \to +\infty} u_{n+2} = l$$
Pour tout entier $p$ fixé :
$$\lim_{n \to +\infty} u_{n+p} = l$$
Enfin :
$$\lim_{n \to +\infty} u_{2n} = \lim_{n \to +\infty} u_{2n+1} = l$$

#### Théorème 4
Une suite réelle $u$ est convergente si et seulement si les deux suites extraites $(u_{2n})$ et $(u_{2n+1})$ sont convergentes et de même limite.

#### Exemple 4
Posons, $\forall n \in \mathbb{N}^*$, $u_n = (-1)^n$ et montrons que cette suite n'est pas convergente.

---

### La droite réelle achevée $\overline{\mathbb{R}}$

Pour simplifier l'écriture de certains résultats du cours, on rajoute à l'ensemble $\mathbb{R}$ deux éléments notés $+\infty$ et $-\infty$ pour obtenir la **droite réelle achevée**, notée $\overline{\mathbb{R}}$ :
$$\overline{\mathbb{R}} = \mathbb{R} \cup \{-\infty ; +\infty\}$$

On étend la notion d'ordre de $\mathbb{R}$ à $\overline{\mathbb{R}}$ en posant :
$$\forall x \in \mathbb{R}, \quad -\infty < x < +\infty$$

Ainsi, toute partie non vide $\mathcal{A}$ de $\mathbb{R}$ admet une borne inférieure et une borne supérieure :
* Si $\mathcal{A}$ est minorée alors $\inf(\mathcal{A}) \in \mathbb{R}$, sinon $\inf(\mathcal{A}) = -\infty$.
* Si $\mathcal{A}$ est majorée alors $\sup(\mathcal{A}) \in \mathbb{R}$, sinon $\sup(\mathcal{A}) = +\infty$.

Cette notion d'ordre est alors compatible avec l'addition et la multiplication dont les définitions sont partiellement étendues à $\overline{\mathbb{R}}$. Dans les tableaux suivants, la notation **N.D.** signifie que l'opération n'est pas définie.

#### Table d'addition dans $\overline{\mathbb{R}}$
| $+$ | $-\infty$ | $y \in \mathbb{R}$ | $+\infty$ |
| :--- | :---: | :---: | :---: |
| **$-\infty$** | $-\infty$ | $-\infty$ | **N.D.** |
| **$x \in \mathbb{R}$** | $-\infty$ | $x + y$ | $+\infty$ |
| **$+\infty$** | **N.D.** | $+\infty$ | $+\infty$ |

#### Table de multiplication dans $\overline{\mathbb{R}}$
| $\times$ | $-\infty$ | $y \in ]-\infty ; 0[$ | $0$ | $y \in ]0 ; +\infty[$ | $+\infty$ |
| :--- | :---: | :---: | :---: | :---: | :---: |
| **$-\infty$** | $+\infty$ | $+\infty$ | **N.D.** | $-\infty$ | $-\infty$ |
| **$x \in ]-\infty ; 0[$** | $+\infty$ | $xy$ | $0$ | $xy$ | $-\infty$ |
| **$0$** | **N.D.** | $0$ | $0$ | $0$ | **N.D.** |
| **$x \in ]0 ; +\infty[$** | $-\infty$ | $xy$ | $0$ | $xy$ | $+\infty$ |
| **$+\infty$** | $-\infty$ | $-\infty$ | **N.D.** | $+\infty$ | $+\infty$ |

On peut aussi convenir que l'inverse de $-\infty$ et $+\infty$ est $0$, mais la définition de l'inverse de $0$ n'est toujours pas possible à cause de l'ambiguïté sur le signe.

#### Définition 7 (Voisinage de $-\infty$ et $+\infty$)
* Une partie $\mathcal{V}$ de $\mathbb{R}$ est appelée **voisinage de $-\infty$** s'il existe un réel $A$ tel que $]-\infty ; A] \subset \mathcal{V}$.
* Une partie $\mathcal{V}$ de $\mathbb{R}$ est appelée **voisinage de $+\infty$** s'il existe un réel $A$ tel que $[A ; +\infty[ \subset \mathcal{V}$.

---

### Suites de limite infinie et opérations généralisées

#### Définition 8 (Suite de limite $+\infty$)
On dit que la suite $u$ a pour limite $+\infty$ si :
$$\forall A \in \mathbb{R}, \quad \exists N \in \mathbb{N}, \quad \forall n \in \mathbb{N}, \quad n \ge N \implies u_n \ge A$$
On écrit alors $\lim u = +\infty$.

#### Notation 2
Si la suite $u$ est divergente de limite $+\infty$ alors on écrit aussi :
$$\lim_{n \to +\infty} u_n = +\infty \quad \text{ou encore} \quad u_n \xrightarrow[n \to +\infty]{} +\infty$$

#### Remarque 8
De manière équivalente, la définition précédente peut se réécrire :
Pour tout voisinage $\mathcal{V}$ de $+\infty$, $\exists N \in \mathbb{N}, \quad \forall n \in \mathbb{N}, \quad n \ge N \implies u_n \in \mathcal{V}$.

#### Définition 9 (Suite de limite $-\infty$)
On dit que la suite $u$ a pour limite $-\infty$ si :
$$\forall A \in \mathbb{R}, \quad \exists N \in \mathbb{N}, \quad \forall n \in \mathbb{N}, \quad n \ge N \implies u_n \le A$$
On écrit alors $\lim u = -\infty$.

#### Notation 3
Si la suite $u$ est divergente de limite $-\infty$ alors on écrit aussi :
$$\lim_{n \to +\infty} u_n = -\infty \quad \text{ou encore} \quad u_n \xrightarrow[n \to +\infty]{} -\infty$$

#### Remarque 9
De manière équivalente, la définition précédente peut se réécrire :
Pour tout voisinage $\mathcal{V}$ de $-\infty$, $\exists N \in \mathbb{N}, \quad \forall n \in \mathbb{N}, \quad n \ge N \implies u_n \in \mathcal{V}$.

#### Théorème 5 (Limite par comparaison)
Soient $u$ et $v$ deux suites réelles telles que $\forall n \in \mathbb{N}, u_n \le v_n$ :
* Si $\lim_{n \to +\infty} u_n = +\infty$ alors $\lim_{n \to +\infty} v_n = +\infty$.
* Si $\lim_{n \to +\infty} v_n = -\infty$ alors $\lim_{n \to +\infty} u_n = -\infty$.

#### Théorème 6 (Opérations sur les limites)
Soient $u$ et $v$ deux suites réelles admettant des limites (éventuellement infinies). Chaque fois que les quantités ci-dessous sont bien définies, on a :
* $\lim_{n \to +\infty} (u_n + v_n) = \lim_{n \to +\infty} u_n + \lim_{n \to +\infty} v_n$
* $\lim_{n \to +\infty} (u_n v_n) = \lim_{n \to +\infty} u_n \times \lim_{n \to +\infty} v_n$
* $\lim_{n \to +\infty} \left(\frac{1}{u_n}\right) = \frac{1}{\lim_{n \to +\infty} u_n}$
* $\lim_{n \to +\infty} \left(\frac{v_n}{u_n}\right) = \frac{\lim_{n \to +\infty} v_n}{\lim_{n \to +\infty} u_n}$

#### Remarque 10 (Formes indéterminées)
On prendra garde à bien retenir tous les cas de formes indéterminées :
$$\frac{0}{0}, \quad \frac{\infty}{\infty}, \quad 0 \times \infty \quad \text{et} \quad \infty - \infty$$

---

### Suites monotones, adjacentes et théorème de Bolzano-Weierstrass

#### Théorème 7 (Convergence des suites monotones)
* Si $u$ est une suite réelle **croissante** alors elle admet une limite :
  $$\lim_{n \to +\infty} u_n = \sup\{u_n \mid n \in \mathbb{N}\}$$
  La suite $u$ est convergente si et seulement si elle est majorée. Dans le cas contraire, $\lim_{n \to +\infty} u_n = +\infty$.
* Si $u$ est une suite réelle **décroissante** alors elle admet une limite :
  $$\lim_{n \to +\infty} u_n = \inf\{u_n \mid n \in \mathbb{N}\}$$
  La suite $u$ est convergente si et seulement si elle est minorée. Dans le cas contraire, $\lim_{n \to +\infty} u_n = -\infty$.

#### Définition 10 (Suites adjacentes)
Soient $u$ et $v$ deux suites réelles. On dit qu'elles sont **adjacentes** si l'une de ces deux suites est croissante, l'autre décroissante et :
$$\lim_{n \to +\infty} (v_n - u_n) = 0$$

#### Théorème 8 (Théorème des suites adjacentes)
Si $u$ et $v$ sont deux suites adjacentes alors elles sont convergentes et ont la même limite.

#### Exemple 5
Pour tout $n \in \mathbb{N}^*$, on pose :
$$u_n = \sum_{k=0}^{n} \frac{1}{k!} \quad \text{et} \quad v_n = u_n + \frac{1}{n \cdot n!}$$
Montrer que $u$ et $v$ sont adjacentes.

#### Théorème 9 (Bolzano-Weierstrass)
Si $u$ est une suite réelle bornée alors elle admet une suite extraite convergente.

#### Exemple 6
Déterminons une suite extraite convergente de $(u_n)$ définie sur $\mathbb{N}^*$ par $u_n = (-1)^n \left(1 + \frac{1}{n}\right)$.

---

### Suites à valeurs complexes

Dans ce paragraphe, on considère des suites à valeurs dans $\mathbb{C}$.

#### Définition 11 (Suite convergente)
On dit qu'une suite complexe $(u_n)$ est **convergente** s'il existe $l \in \mathbb{C}$ tel que :
$$\lim_{n \to +\infty} |u_n - l| = 0$$
La suite $u$ est dite **divergente** sinon.
Cette définition généralise ce qui a été vu dans le cas réel. Si $l$ existe alors $l$ est unique. On dit que $l$ est la limite de la suite $u$ et on écrit $\lim u = l$ ou $\lim_{n \to +\infty} u_n = l$ ou encore $u_n \xrightarrow[n \to +\infty]{} l$.

#### Théorème 10
Une suite complexe $u$ est convergente si et seulement si les suites réelles $\operatorname{Re}(u)$ et $\operatorname{Im}(u)$ sont convergentes, et dans ce cas :
$$\lim_{n \to +\infty} u_n = \lim_{n \to +\infty} \operatorname{Re}(u_n) + j \lim_{n \to +\infty} \operatorname{Im}(u_n)$$

#### Exemple 7
Étudier la convergence de la suite définie par $u_n = \frac{e^{jn}}{n}$.

> [!note] Remarque
> Certaines propriétés obtenues pour les suites réelles se généralisent pour les suites complexes, mais pas celles qui dépendent de la relation d'ordre dans $\mathbb{R}$ qui ne peut pas se prolonger à $\mathbb{C}$.

---

### Suites de référence

#### Lemme 1
Soit $z \in \mathbb{C}$, $z \ne 1$. Si la suite $(z^n)$ est convergente alors sa limite est nulle.

#### Théorème 11 (Suites géométriques réelles)
Soit $a$ un nombre réel :
* Si $|a| < 1$ alors la suite $(a^n)$ est convergente de limite nulle.
* Si $a = 1$ alors la suite $(a^n)$ est constante égale à $1$.
* Si $a > 1$ alors la suite $(a^n)$ est divergente de limite $+\infty$.
* Si $a \le -1$ alors la suite $(a^n)$ n'admet pas de limite.

#### Théorème 12 (Suites géométriques complexes)
Soit $z$ un nombre complexe :
* Si $|z| < 1$ alors la suite $(z^n)$ est convergente de limite nulle.
* Si $z = 1$ alors la suite $(z^n)$ est constante égale à $1$.
* Si $|z| \ge 1$ et $z \ne 1$ alors la suite $(z^n)$ est divergente.

#### Exemple 8
Étudier la convergence des suites $((1+j)^n)$, $\left(\left(\frac{1+j}{5}\right)^n\right)$ et $(e^{jn})$.

---

### Séries et séries géométriques

#### Définition 12 (Série)
Soit $(u_k)_{k \ge 0}$ une suite à valeurs complexes. Pour tout $n \in \mathbb{N}$, on pose :
$$S_n = \sum_{k=0}^{n} u_k = u_0 + u_1 + u_2 + \dots + u_n$$
La suite $(S_n)_{n \ge 0}$ s'appelle la **série** de terme général $u_k$. Cette série est notée :
$$\sum_{k \ge 0} u_k$$

#### Définition 13 (Série convergente)
Soit $\sum_{k \ge 0} u_k$ une série. Si la suite $(S_n)_{n \ge 0}$ est convergente de limite $S$ alors on note :
$$S = \lim_{n \to +\infty} S_n = \lim_{n \to +\infty} \sum_{k=0}^{n} u_k = \sum_{k=0}^{+\infty} u_k$$
Dans ce cas, on dit que la série $\sum_{k \ge 0} u_k$ est **convergente de somme $S$**. Dans le cas contraire, on dit que la série est **divergente**.

#### Propriété 8 (Condition nécessaire de convergence)
Si la série $\sum_{k \ge 0} u_k$ est convergente alors :
$$\lim_{n \to +\infty} u_n = 0$$

#### Remarque 11
Attention, la réciproque est fausse. Par exemple, on a $\lim_{n \to +\infty} \frac{1}{n} = 0$ mais la série $\sum_{k \ge 1} \frac{1}{k}$ (appelée **série harmonique**) est divergente.

#### Propriété 9 (Série géométrique)
Soit $z$ un nombre complexe. La série géométrique $\sum_{k \ge 0} z^k$ est convergente si et seulement si $|z| < 1$. Dans ce cas :
$$\sum_{k=0}^{+\infty} z^k = \frac{1}{1 - z}$$

#### Exemple 9
Calculer $\sum_{k=0}^{+\infty} \frac{1}{2^k}$.

---

### Application aux probabilités

#### Propriété 10 (Loi géométrique)
Soient $p \in ]0 ; 1[$ et $q = 1 - p$. On répète des épreuves de Bernoulli indépendantes de probabilité de succès $p$ (et de probabilité d'échec $q$). On note $X$ la variable aléatoire donnant le rang du premier succès. Les valeurs possibles de $X$ sont les entiers naturels non nuls.
Pour tout $k \in \mathbb{N}^*$ :
$$\mathbb{P}(X = k) = q^{k-1} p$$
On dit que $X$ suit la **loi géométrique** de paramètre $p$.

#### Remarque 12
On a :
$$\sum_{k=1}^{+\infty} \mathbb{P}(X = k) = 1$$

## Exercices


## À retenir
-
## Travail à faire



