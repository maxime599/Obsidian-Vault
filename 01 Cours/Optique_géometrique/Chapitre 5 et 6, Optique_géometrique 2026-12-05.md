---
semestre:
type de cours:
date: 2026-12-05T13:29:07
End Date: 2026-12-05T14:59:07
Calendar Title: "[[01 Cours/Optique_géometrique/Chapitre 5 et 6, Optique_géometrique 2026-12-05|Chapitre 5 et 6, Optique_géometrique]]"
prof:
tags:
  - cours
  - Optique_géometrique
Concepts:
Ressources:
---
:àp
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
# Chapitre 5 et 6


## Objectifs

-

## Notes
### Chapitre V : Les lentilles minces

#### I. Définition d'une lentille mince

* **Lentille :** Volume de matière transparente, homogène et isotrope, d'indice $n$, limité par deux dioptres d'axes optiques confondus, dont au moins un est sphérique.
* **Lentille mince :** La distance $e$ entre le sommet des deux dioptres ($S_1$ et $S_2$) est très petite devant les rayons de courbure des dioptres :
$$e \ll |R|$$
* **Stigmatisme :** Une lentille mince présente un **stigmatisme approché** dans les conditions de Gauss (car c'est une association d'éléments présentant chacun un stigmatisme approché).

---

#### II. Relations de conjugaison

##### 1°) Origine au centre optique $O$

On considère une lentille d'indice $n$ placée dans l'air ($n_{\text{air}} = 1$) :
* Rayon de courbure du dioptre 1 : $\overline{S_1C_1} = R_1$
* Rayon de courbure du dioptre 2 : $\overline{S_2C_2} = R_2$

Le trajet de la lumière décompose le système en deux dioptres successifs via une image intermédiaire $A_i$ (qui sert d'objet pour le dioptre 2) :
$$A \xrightarrow{\text{Dioptre 1}} A_i \xrightarrow{\text{Dioptre 2}} A'$$

**Démonstration :**
* Relation de conjugaison du dioptre 1 pour $(A, A_i)$ :
$$\frac{n}{\overline{S_1A_i}} - \frac{1}{\overline{S_1A}} = \frac{n-1}{\overline{S_1C_1}} = \frac{n-1}{R_1}$$

* Relation de conjugaison du dioptre 2 pour $(A_i, A')$ :
$$\frac{1}{\overline{S_2A'}} - \frac{n}{\overline{S_2A_i}} = \frac{1-n}{\overline{S_2C_2}} = \frac{1-n}{R_2}$$

Avec l'approximation des lentilles minces ($S_1S_2 = e \ll |R_1|, |R_2|$), on considère $S_1$ et $S_2$ confondus en un point $O$ appelé **centre optique de la lentille** ($S_1 \approx S_2 \approx O$). En additionnant les deux relations, on obtient la **formule des opticiens** :
$$\frac{1}{\overline{OA'}} - \frac{1}{\overline{OA}} = (n-1)\left(\frac{1}{R_1} - \frac{1}{R_2}\right)$$

**Foyers et distances focales :**
* **Foyer objet $F$ :** Si l'objet $A$ est sur $F$, l'image $A'$ est à l'infini ($\overline{OA'} \to \infty$) :
$$\frac{1}{\overline{OF}} = -(n-1)\left(\frac{1}{R_1} - \frac{1}{R_2}\right) = \frac{1}{f}$$
* **Foyer image $F'$ :** Si l'objet $A$ est à l'infini ($\overline{OA} \to \infty$), l'image $A'$ est sur $F'$ :
$$\frac{1}{\overline{OF'}} = (n-1)\left(\frac{1}{R_1} - \frac{1}{R_2}\right) = \frac{1}{f'}$$

On définit :
* La distance focale objet : $f = \overline{OF}$
* La distance focale image : $f' = \overline{OF'}$

> **Relation de conjugaison de Descartes (origine au centre optique $O$) :**
> $$\frac{1}{\overline{OA'}} - \frac{1}{\overline{OA}} = \frac{1}{f'}$$

##### 2°) Origine aux foyers (Relation de Newton)

En prenant les foyers comme origines :
* $\overline{FA}$ : distance algébrique entre le foyer objet et l'objet
* $\overline{F'A'}$ : distance algébrique entre le foyer image et l'image

> **Relation de Newton :**
> $$\overline{FA} \cdot \overline{F'A'} = f \cdot f' = -f'^2$$

##### 3°) Vergence de la lentille

* **Dans l'air** (exprimée en dioptries, $\delta$ ou $\text{m}^{-1}$) :
$$\Phi = \frac{1}{f'} = -\frac{1}{f}$$

* **Cas général** (lorsque l'indice du milieu d'entrée $n_e$ est différent de l'indice du milieu de sortie $n_s$) :
$$\Phi = \frac{n_s}{f'} = -\frac{n_e}{f}$$

---

#### III. Lentille mince convergente

* **Caractéristiques :**
  * Distance focale image positive : $f' > 0$ (et $\Phi > 0$).
  * Les foyers $F$ et $F'$ sont **réels** : $F$ est dans l'espace objet (avant la lentille), $F'$ est dans l'espace image (après la lentille).
  * Le faisceau lumineux est plus convergent à la sortie qu'à l'entrée.
* **Différents types :** Biconvexe, plan-convexe, ménisque convergent (bords minces, centre épais).

##### 1°) Construction géométrique (rayons particuliers)

1. Tout rayon incident **parallèle à l'axe optique** émerge en passant par le **foyer image $F'$**.
2. Tout rayon incident **passant par le foyer objet $F$** ressort **parallèle à l'axe optique**.
3. Tout rayon incident **passant par le centre optique $O$** n'est **pas dévié**.

##### 2°) Image d'un objet plan perpendiculaire à l'axe

* **Condition d'aplanétisme :** L'image $A'B'$ d'un objet plan $AB$ perpendiculaire à l'axe optique est également plane et perpendiculaire à l'axe optique.
* **Méthode :** On détermine d'abord l'image $B'$ de $B$ à l'aide des rayons particuliers, puis $A'$ est le projeté orthogonal de $B'$ sur l'axe optique.

> **Grandissement transversal :**
> $$\gamma = \frac{\overline{A'B'}}{\overline{AB}} = \frac{\overline{OA'}}{\overline{OA}}$$

##### 3°) Cas particuliers de position de l'objet

* **Objet réel placé entre $F$ et $O$ (Principe de la loupe) :**
  * L'image $A'B'$ obtenue est **virtuelle, droite et agrandie**.
  * **Grossissement de la loupe :** rapport entre l'angle $\alpha'$ sous lequel on voit l'image à travers la loupe et l'angle $\alpha$ sous lequel on voit l'objet à l'œil nu à une distance $d$ :
  $$G = \frac{\alpha'}{\alpha}$$
  * Lorsque l'objet est placé au foyer objet $F$ (observation sans accommodation, image à l'infini) :
  $$\alpha' = \frac{\overline{AB}}{\overline{OF}} = -\frac{\overline{AB}}{f'} \quad \text{et} \quad \alpha = \frac{\overline{AB}}{\overline{SA}} = -\frac{\overline{AB}}{d}$$
  $$G = \frac{d}{f'}$$
  * **Grossissement commercial ($G_c$) :** Par convention, on choisit la distance minimale de vision distincte d'un œil normal $d = 25\text{ cm} = 0,25\text{ m} = \frac{1}{4}\text{ m}$ (soit $\overline{SA} = -25\text{ cm}$) :
  $$G_c = \frac{1}{4f'} = \frac{\Phi}{4}$$

* **Objet à l'infini :**
  * L'image se forme dans le **plan focal image** de la lentille.
  * **Plan focal image :** plan perpendiculaire à l'axe optique passant par le foyer image $F'$.
  * **Foyer principal image ($F'$) :** point d'intersection entre l'axe optique et le plan focal image. Tous les autres points de ce plan sont des **foyers secondaires**.

---

#### IV. Lentilles divergentes

* **Caractéristiques :**
  * Distance focale image négative : $f' < 0$ (et $\Phi < 0$).
  * Les foyers $F$ et $F'$ sont **virtuels** : le foyer objet $F$ est situé dans l'espace image, et le foyer image $F'$ est situé dans l'espace objet.
* **Différents types :** Biconcave, plan-concave, ménisque divergent (bords épais, centre mince).

##### Construction géométrique et image d'un objet

1. Tout rayon incident **parallèle à l'axe optique** émerge en semblant provenir du **foyer image $F'$** (son prolongement passe par $F'$).
2. Tout rayon incident **passant par le centre optique $O$** n'est **pas dévié**.
3. Tout rayon incident **se dirigeant vers le foyer objet $F$** ressort **parallèle à l'axe optique**.

> **Propriété :** L'image $A'B'$ d'un objet réel $AB$ par une lentille divergente est **toujours virtuelle** (et droite, plus petite), quelle que soit la position de $AB$.

---

#### V. Lentilles accolées

On considère deux lentilles minces $L_1$ (centre $O_1$, focale $f'_1$) et $L_2$ (centre $O_2$, focale $f'_2$) traversées successivement par la lumière :
$$A \xrightarrow{L_1} A_i \xrightarrow{L_2} A'$$

* **Relation de conjugaison relative à $L_1$ :**
$$\frac{1}{\overline{O_1A_i}} - \frac{1}{\overline{O_1A}} = \frac{1}{f'_1}$$

* **Relation de conjugaison relative à $L_2$ :**
$$\frac{1}{\overline{O_2A'}} - \frac{1}{\overline{O_2A_i}} = \frac{1}{f'_2}$$

Si les lentilles $L_1$ et $L_2$ sont **accolées**, leurs centres optiques sont confondus : $O_1 = O_2 = O$. En additionnant les deux relations, on obtient :
$$\frac{1}{\overline{OA'}} - \frac{1}{\overline{OA}} = \frac{1}{f'_1} + \frac{1}{f'_2}$$

> **Théorème des vergences (lentilles accolées) :**
> L'association de deux lentilles minces accolées est équivalente à une lentille mince unique de distance focale $f'$ et de vergence $\Phi$ telles que :
> $$\frac{1}{f'} = \frac{1}{f'_1} + \frac{1}{f'_2} \quad \Longleftrightarrow \quad \Phi = \Phi_1 + \Phi_2$$


### Chapitre VI : Association d'éléments optiques

#### I. Les systèmes centrés

##### 1°) Définition

* **Système centré :** Série de milieux transparents séparés par des dioptres et/ou des miroirs ayant le **même axe optique**.

* Dans les conditions de Gauss, il vérifie les propriétés de **stigmatisme approché** et d'**aplanétisme**.

##### 2°) Plans et points principaux – Distances focales

* **Plans principaux $(P, P')$ :** Plans conjugués pour lesquels le grandissement transversal est égal à $+1$ ($\gamma = +1$).

* **Point principal objet ($H$) :** Intersection du plan principal objet $P$ avec l'axe optique.

* **Point principal image ($H'$) :** Intersection du plan principal image $P'$ avec l'axe optique.

* **Distances focales :**

  * Distance focale objet : $f = \overline{HF}$

  * Distance focale image : $f' = \overline{H'F'}$

##### 3°) Plans et points antiprincipaux – Points nodaux

* **Plans antiprincipaux :** Plans conjugués pour lesquels le grandissement transversal est égal à $-1$ ($\gamma = -1$).

* **Points antiprincipaux :** Intersections de l'axe optique avec les plans antiprincipaux. Ils sont les symétriques des points principaux par rapport aux foyers.

* **Points nodaux ($N$ et $N'$) :** Points conjugués tels que le grossissement angulaire $G = +1$. Tout rayon incident passant par $N$ émerge en passant par $N'$ parallèlement à sa direction incidente :

$$
\overline{FN} = f \quad \text{et} \quad \overline{F'N'} = f'
$$

> **Remarque :** Si les milieux extrêmes (entrée et sortie) ont le même indice, les points nodaux sont confondus avec les points principaux : $H = N$ et $H' = N'$.

* **Exemple du dioptre sphérique (sommet $S$, centre $C$) :**

  * Les plans principaux $(P, P')$ sont tangents en $S$ au dioptre.

  * Les points principaux $H$ et $H'$ sont confondus en $S$.

  * Les points nodaux $N$ et $N'$ sont confondus en $C$.

##### 4°) Construction géométrique et vergence

Soit $n$ l'indice du milieu d'entrée et $n'$ l'indice du milieu de sortie :

* **Foyer secondaire objet ($\phi$) :** Tout point du plan focal objet. Deux rayons issus du même foyer secondaire objet $\phi$ émergent parallèles entre eux à la sortie du système.

* **Relation d'Abbe :**

$$
n \cdot u = n' \cdot u'
$$

En utilisant les points d'incidence $I \in P$ et $I' \in P'$ (avec $\overline{HI} = \overline{H'I'}$) :

$$
n \cdot \frac{\overline{HI}}{\overline{HF}} = n' \cdot \frac{\overline{H'I'}}{-\overline{H'F'}}
$$

> **Vergence du système centré :**

$$
\Phi = \frac{n'}{f'} = -\frac{n}{f}
$$

* **Foyer secondaire image ($\phi'$) :** Tout point du plan focal image. Deux rayons parallèles entre eux à l'entrée du système convergent en sortie vers le même foyer secondaire image $\phi'$.

* **Règles de construction pour un objet étendu $AB$ :**

  1. Un rayon parallèle à l'axe optique coupe $P$ en $J$, ressort de $P'$ en $J'$ (à la même hauteur) et passe par $F'$.

  2. Un rayon passant par $F$ coupe $P$ en $I$, ressort de $P'$ en $I'$ (à la même hauteur) parallèlement à l'axe optique.

  3. Un rayon passant par $H$ ressort par $H'$ (avec un angle modifié par le rapport des indices).

##### 5°) Relations de conjugaison

* **Origine aux points principaux $H$ et $H'$ (Relation de Descartes) :**

$$
\frac{n'}{\overline{H'A'}} - \frac{n}{\overline{HA}} = \Phi \quad \Longleftrightarrow \quad \frac{\overline{H'F'}}{\overline{H'A'}} + \frac{\overline{HF}}{\overline{HA}} = 1
$$

* **Origine aux foyers $F$ et $F'$ (Relation de Newton) :**

$$
\overline{FA} \cdot \overline{F'A'} = f \cdot f'
$$

* **Grandissement transversal :**

$$
\gamma = \frac{\overline{H'A'}}{\overline{HA}} = -\frac{\overline{F'A'}}{f'} = -\frac{f}{\overline{FA}}
$$

---

#### II. Association de systèmes centrés

##### 1°) Association de deux systèmes $S_1$ et $S_2$

Soient deux systèmes centrés $S_1$ (indice d'entrée $n$, vergence $\Phi_1$) et $S_2$ (indice de sortie $n'$, vergence $\Phi_2$) séparés par un milieu intermédiaire d'indice $N$.

On définit l'**intervalle optique** $\Delta$ :

$$
\Delta = \overline{F'_1F_2}
$$

**Position des foyers $F$ et $F'$ du système équivalent :**

* **Foyer image $F'$ :** $F'_1$ et $F'$ sont conjugués par $S_2$. D'après la relation de Newton :

$$
\overline{F_2F'_1} \cdot \overline{F'_2F'} = f_2 \cdot f'_2 \quad \Longrightarrow \quad \overline{F'_2F'} = -\frac{f_2 \cdot f'_2}{\Delta}
$$

* **Foyer objet $F$ :** $F$ et $F_2$ sont conjugués par $S_1$. D'après la relation de Newton :

$$
\overline{F_1F} \cdot \overline{F'_1F_2} = f_1 \cdot f'_1 \quad \Longrightarrow \quad \overline{F_1F} = \frac{f_1 \cdot f'_1}{\Delta}
$$

##### 2°) Plans et points principaux du système équivalent

* **Par construction :** La position du plan principal image $P'$ est donnée par l'intersection du prolongement du rayon incident parallèle à l'axe optique et du rayon émergent passant par $F'$.

* **Par le calcul (distances focales du système équivalent) :**

$$
\overline{H'F'} = f' = -\frac{f'_1 \cdot f'_2}{\Delta} \quad \text{et} \quad \overline{HF} = f = \frac{f_1 \cdot f_2}{\Delta}
$$

##### 3°) Formule de Gullstrand

En posant $e = \overline{H'_1H_2}$ (épaisseur optique entre les plans principaux internes), on décompose l'intervalle optique :

$$
\Delta = \overline{F'_1H'_1} + \overline{H'_1H_2} + \overline{H_2F_2} = -f'_1 + e + f_2
$$

En substituant dans l'expression de la vergence $\Phi = \frac{n'}{f'}$ et en utilisant $\frac{f_2}{f'_2} = -\frac{N}{n'}$ :

> **Formule de Gullstrand :**

$$
\Phi = \Phi_1 + \Phi_2 - \frac{e}{N}\Phi_1\Phi_2
$$

##### 4°) Exemple : Doublet de lentilles minces dans l'air

Dans l'air ($n = N = n' = 1$), les plans principaux de chaque lentille mince sont confondus avec son centre optique ($H_1 \approx H'_1 \approx O_1$ et $H_2 \approx H'_2 \approx O_2$).

* Épaisseur du système : $e = \overline{O_1O_2}$

* Intervalle optique : $\Delta = \overline{F'_1F_2} = e - f'_1 - f'_2$

* Vergence du doublet :

$$
\Phi = \frac{1}{f'} = \Phi_1 + \Phi_2 - e\Phi_1\Phi_2
$$

**Cas particulier du doublet afocal ($\Delta = 0$) :**

* $F'_1$ est confondu avec $F_2$ (l'épaisseur vaut $e = f'_1 + f'_2$).

* La vergence est nulle ($\Phi = 0$) et les foyers sont rejetés à l'infini.

* **Grandissement transversal (constant et indépendant de la position de l'objet) :**

$$
\gamma = \frac{\overline{A'B'}}{\overline{AB}} = \frac{\overline{O_2J}}{\overline{O_1I}} = \frac{\overline{O_2F_2}}{\overline{O_1F'_1}} = -\frac{f'_2}{f'_1} = \text{cste}
$$

---

#### III. Les instruments d'optique

On distingue deux catégories d'instruments :

1. **Instruments visuels :** Donnent une image virtuelle destinée à être observée par l'œil.

   * *Vision rapprochée :* loupe, microscope (caractérisés par la **puissance** $P$).

   * *Vision lointaine :* jumelles, lunette astronomique, télescope (caractérisés par le **grossissement** $G$).

2. **Instruments de projection :** Forment une image réelle sur un écran ou un capteur (caractérisés par le **grandissement transversal** $\gamma$).

##### 1°) La puissance ($P$)

Utilisée pour les instruments d'observation d'objets rapprochés :

$$
P = \frac{\theta'}{\overline{AB}}
$$

avec $\theta'$ l'angle apparent sous lequel on voit l'image à travers l'instrument, et $\overline{AB}$ la taille de l'objet.

En posant $d = \overline{F'O}$ (distance foyer image – œil) et $\delta = \overline{A'O}$ (distance image – œil) :

$$
\tan(\theta') \approx \theta' = \frac{\overline{A'B'}}{\overline{OA'}} = -\gamma \frac{\overline{AB}}{\delta}
$$

Or $\gamma = -\frac{\overline{F'A'}}{f'} = -\frac{1}{f'}(d - \delta)$, d'où :

$$
P = -\frac{1}{f'}\left(1 - \frac{d}{\delta}\right)
$$

* **Puissance intrinsèque ($P_i$) :** Pour s'affranchir des conditions d'observation, on se place dans le cas où $d = 0$ (œil au foyer $F'$) ou $\delta \to \infty$ (objet au foyer $F$, image à l'infini) :

$$
P_i = -\frac{1}{f'} \quad \text{(exprimée en dioptries, } \delta \text{)}
$$

##### 2°) Le grossissement ($G$)

Utilisé pour les instruments d'observation d'objets situés à l'infini :

$$
G = \frac{\theta'}{\theta}
$$

avec $\theta'$ l'angle sous lequel est vue l'image à travers l'instrument, et $\theta$ l'angle sous lequel est vu l'objet à l'œil nu.

* **En configuration afocale (exemple de la lunette astronomique) :**

$$
\theta = \frac{\overline{O_1I}}{\overline{F_1O_1}} \quad \text{et} \quad \theta' = \frac{\overline{O_2J}}{\overline{F'_2O_2}} \quad \Longrightarrow \quad G = \frac{\theta'}{\theta} = \frac{f_1}{f'_2} = -\frac{f'_1}{f'_2}
$$

* **En configuration non afocale :**

$$
G = -\frac{f'_1}{f'_2}\left(1 - \frac{d}{\delta}\right)
$$

* **Grossissement intrinsèque ($G_i$) :** Pour $d = 0$ ou $\delta \to \infty$ (réglage afocal) :

$$
G_i = -\frac{f'_1}{f'_2}
$$

##### 3°) Relation entre grossissement et puissance

Soit $D = \overline{OA}$ la distance algébrique d'observation directe entre l'œil et l'objet $AB$ ($\theta = \frac{\overline{AB}}{D}$) :

$$
G = \frac{\theta'}{\theta} = D \cdot P
$$

* **Grossissement commercial ($G_c$) :** Défini par convention pour une observation à la distance minimale de vision distincte (*Punctum Proximum*, $D = -0,25\text{ m} = -\frac{1}{4}\text{ m}$) :

$$
G_c = \frac{1}{4f'} = -\frac{P_i}{4}
$$

---

#### IV. Exemples d'instruments d'optique

##### 1°) Le microscope

Association de deux systèmes convergents de même axe :

* **L'objectif ($L_1$) :** Lentille convergente de très courte distance focale ($f'_1$ de quelques $\text{mm}$).

* **L'oculaire ($L_2$) :** Lentille convergente jouant le rôle de loupe ($f'_2$ de quelques $\text{cm}$).

**Fonctionnement :**

$$
\text{Objet } AB \xrightarrow{\text{Objectif } L_1} \text{Image intermédiaire } A_iB_i \text{ (réelle, inversée)} \xrightarrow{\text{Oculaire } L_2} \text{Image définitive } A'B' \text{ (virtuelle)}
$$

Dans les conditions normales d'utilisation (vision sans fatigue), l'image définitive $A'B'$ est rejetée à l'infini, ce qui impose que $A_i$ soit dans le plan focal objet de l'oculaire ($A_i \equiv F_2$).

* **Grossissement commercial du microscope :**

$$
G_c = \gamma_1 \cdot G_2
$$

avec $\gamma_1 = -\frac{\Delta}{f'_1}$ le grandissement transversal de l'objectif (où $\Delta = \overline{F'_1F_2}$ est l'intervalle optique) et $G_2 = \frac{1}{4f'_2}$ le grossissement commercial de l'oculaire.

* *Exemple numérique :* Pour $f'_1 = 3\text{ mm}$, $f'_2 = 3\text{ cm}$ et $\Delta = 20\text{ cm}$ :

  * $G_2 = \frac{1}{4 \times 0,03} \approx 8,3$

  * $\gamma_1 = -\frac{20}{0,3} = -66,67$

  * $G_c = -66,67 \times 8,3 \approx -553$ (et $P = 4\vert{}G_c\vert{} \approx 2200\ \delta$).

##### 2°) Lunettes et télescopes

Instruments destinés à l'observation d'objets éloignés (à l'infini). Ils comportent un tube optique, une monture (pour compenser la rotation de la Terre), un **objectif** et un **oculaire**.

* **a) Le télescope (instrument catadioptrique) :**

  * L'objectif est un **miroir concave** (sphérique ou parabolique) qui forme une image primaire au foyer, reprise par un miroir secondaire puis grossie par un oculaire.

  * *Exemples :* Télescope de Newton (miroir primaire sphérique + miroir secondaire plan incliné à $45^\circ$), télescope de Cassegrain (miroir primaire parabolique percé + miroir secondaire hyperbolique).

* **b) La lunette astronomique (instrument dioptrique) :**

  * Constituée de deux lentilles convergentes : un objectif $L_1$ de grande focale ($f'_1$) et un oculaire $L_2$ de courte focale ($f'_2$).

  * En fonctionnement normal (**système afocal**), le foyer image de l'objectif $F'_1$ est confondu avec le foyer objet de l'oculaire $F_2$. La distance entre les deux lentilles vaut $e = f'_1 + f'_2$.

  * **Grossissement :** $G = -\frac{f'_1}{f'_2}$.

  * *Exemple :* Pour $f'_1 = 1\text{ m}$ et $f'_2 = 1\text{ cm}$, $G = -100$. Le signe négatif indique que l'image définitive est **inversée** par rapport à l'objet.

* **c) La lunette de Galilée (observation terrestre) :**

  * Remplace l'oculaire convergent par un **oculaire divergent** ($f'_2 < 0$).

  * En configuration afocale ($F'_1 \equiv F_2$), l'encombrement est réduit ($e = f'_1 + f'_2 = f'_1 - \vert{}f'_2\vert{}$).

  * **Grossissement :** Pour $f'_1 = 1\text{ m}$ et $f'_2 = -1\text{ cm}$, $G = -\frac{1}{-0,01} = +100$. L'image définitive est **droite**.

---

#### V. L'œil

##### 1°) Description anatomique et optique

L'œil est une association complexe de dioptres séparés par des milieux d'indices différents :

* **La cornée :** Dioptre sphérique transparent constituant la fenêtre d'entrée principale de l'œil.

* **L'iris :** Membrane contractile percée d'une ouverture circulaire, la **pupille** (diamètre variable de $2$ à $8\text{ mm}$), qui régule le flux lumineux et diaphragme le système pour améliorer le stigmatisme.

* **Le cristallin :** Lentille biconvexe souple de distance focale variable. Sous l'action des **muscles ciliaires** (via la zonule), sa courbure se modifie : c'est la faculté d'**accommodation**, permettant de former une image nette sur la rétine quelle que soit la distance de l'objet.

* **La rétine :** Membrane tapissant le fond de l'œil, composée de cellules photoréceptrices (**cônes** et **bâtonnets**) qui convertissent la lumière en signaux électriques transmis au cerveau par le **nerf optique**.

##### 2°) Caractéristiques visuelles

* **Acuité visuelle :** Capacité à distinguer deux points proches l'un de l'autre à une distance donnée.

* **Sensibilité spectrale $V(\lambda)$ :**

  * *Vision photopique (de jour, assurée par les cônes) :* Sensibilité maximale dans le jaune-vert ($\lambda \approx 555\text{ nm}$).

  * *Vision scotopique (de nuit, assurée par les bâtonnets) :* Sensibilité maximale décalée vers le bleu ($\lambda \approx 507\text{ nm}$).

* **Taille de l'image rétinienne :** Proportionnelle à la taille de l'objet et inversement proportionnelle à sa distance (interprétation cognitive par le cerveau).

##### 3°) Modèle simplifié de l'œil réduit

On modélise l'œil par un doublet composé de :

1. **Un dioptre sphérique convergent (cornée) :** Rayon $R_1 = 8\text{ mm}$, séparant l'air ($n = 1$) de l'humeur aqueuse/vitrée ($n' = 1,33$) :

$$
f_1 = \overline{S_1F_1} = -\frac{R_1 n}{n' - n} = -24,24\text{ mm} \quad \text{et} \quad f'_1 = \overline{S_1F'_1} = \frac{R_1 n'}{n' - n} = 32,24\text{ mm}
$$

2. **Une lentille mince convergente (cristallin) :** Plongée dans le milieu d'indice $n' = 1,33$, de distances focales :

$$
f_2 = -56,04\text{ mm} \quad \text{et} \quad f'_2 = 56,04\text{ mm}
$$

La distance entre le sommet de la cornée et le centre du cristallin vaut $e = 5,6\text{ mm}$ (avec une distance totale cornée–rétine de $25\text{ mm}$).

* **Intervalle optique du doublet :**

$$
\Delta = \overline{F'_1F_2} = e - f'_1 + f_2 = -82,68\text{ mm}
$$

* **Distances focales et vergence de l'œil normal au repos :**

$$
f' = \overline{H'F'} = -\frac{f'_1 f'_2}{\Delta} = 21,85\text{ mm} \quad ; \quad f = \overline{HF} = \frac{f_1 f_2}{\Delta} = -16,43\text{ mm}
$$

$$
\Phi = \frac{n'}{f'} = 60\ \delta
$$

##### 4°) L'œil emmétrope (œil normal)

La relation de conjugaison du modèle simplifié s'écrit (avec $A'$ sur la rétine) :

$$
\frac{1}{\overline{H'A'}} - \frac{1}{\overline{HA}} = \Phi
$$

* **Punctum Remotum (PR) :** Point le plus éloigné vu nettement sans accommodation (œil au repos). Pour un œil emmétrope, le PR est à l'infini ($\overline{HA} \to -\infty$) et $\Phi_{\min} = 60\ \delta$.

* **Punctum Proximum (PP) :** Point le plus proche vu nettement avec accommodation maximale. Pour un œil normal jeune, $\overline{HA} = -25\text{ cm}$ et $\Phi_{\max} = 64\ \delta$.

* **Amplitude dioptrique d'accommodation :** $\Delta \Phi = \Phi_{\max} - \Phi_{\min} = 4\ \delta$.

##### 5°) Les défauts de vision (l'œil amétrope)

* **a) La myopie :**

  * *Défaut :* Œil **trop convergent** ($\Phi > 60\ \delta$). L'image d'un objet à l'infini se forme **en avant de la rétine**. Le PR est à distance finie.

  * *Correction :* Lentille **divergente** ($\Phi_{\text{verre}} < 0$).

  * *Exemple :* Un œil myope de vergence au repos $61\ \delta$ (amplitude $4\ \delta$) voit net entre $20\text{ cm}$ et $1\text{ m}$. On le corrige avec un verre de vergence $-1\ \delta$.

* **b) L'hypermétropie :**

  * *Défaut :* Œil **pas assez convergent** ($\Phi < 60\ \delta$). L'image d'un objet à l'infini se forme **derrière la rétine** au repos (l'œil doit accommoder même pour voir de loin).

  * *Correction :* Lentille **convergente** ($\Phi_{\text{verre}} > 0$).

  * *Exemple :* Un œil hypermétrope de vergence $59\ \delta$ (amplitude $4\ \delta$) a un PP situé à $33\text{ cm}$ (il ne peut pas accommoder plus près). On le corrige avec un verre de vergence $+1\ \delta$.

* **c) L'astigmatisme :**

  * *Défaut :* Vision floue et déformée de loin comme de près, due à une **inégalité de courbure** de la cornée ou du cristallin (surface ellipsoïdale au lieu de sphérique). La distance focale dépend du méridien d'observation.

  * *Correction :* Lentille **cylindrique** (ou torique).

* **d) La presbytie :**

  * *Défaut :* Vieillissement naturel du cristallin qui perd son élasticité et se déforme difficilement. L'amplitude dioptrique diminue et le **Punctum Proximum s'éloigne** (la vision de loin reste intacte).

  * *Correction :* Lentille **convergente** pour la vision de près.

  * *Exemple :* Un œil presbyte ayant une amplitude résiduelle de $1\ \delta$ a un PP à $-1\text{ m}$. Pour ramener son PP à $-25\text{ cm}$ ($4\ \delta$), il faut un verre correcteur de $+3\ \delta$.

##### 6°) La perception des couleurs

La perception des couleurs est un phénomène subjectif lié aux photorécepteurs rétiniens et à l'interprétation cérébrale (dépendante de l'environnement coloré). Une couleur se caractérise par sa **teinte** (longueur d'onde $\lambda$), sa **saturation** et sa **luminance** (intensité).

* **Photorécepteurs :**

  * **Cônes (Rouge, Vert, Bleu) :** Actifs en vision diurne (photopique), responsables de la vision des couleurs (trichromie).

  * **Bâtonnets :** Actifs en vision nocturne (scotopique), sensibles à l'intensité lumineuse (vision en niveaux de gris).

* **Synthèse additive (superposition ou juxtaposition de lumières colorées) :**

  * Les 3 couleurs primaires sont le **Rouge (R)**, le **Vert (V)** et le **Bleu (B)** :

$$
\begin{aligned}
\text{Vert} + \text{Rouge} &= \text{Jaune} \\
\text{Rouge} + \text{Bleu} &= \text{Magenta} \\
\text{Vert} + \text{Bleu} &= \text{Cyan} \\
\text{Rouge} + \text{Vert} + \text{Bleu} &= \text{Blanc}
\end{aligned}
$$

* **Couleurs complémentaires :** Deux couleurs dont le mélange additif donne du blanc :

  * Jaune et Bleu ($\text{Jaune} + \text{Bleu} = \text{Blanc}$)

  * Magenta et Vert ($\text{Magenta} + \text{Vert} = \text{Blanc}$)

  * Rouge et Cyan ($\text{Rouge} + \text{Cyan} = \text{Blanc}$)

* **Synthèse soustractive (absorption sélective par des filtres ou pigments) :**

  * Chaque filtre primaire (**Jaune, Magenta, Cyan**) absorbe sa couleur complémentaire :

    * Le **Jaune** absorbe le Bleu $\implies \text{Jaune} + \text{Cyan} = \text{Vert}$

    * Le **Magenta** absorbe le Vert $\implies \text{Magenta} + \text{Jaune} = \text{Rouge}$

    * Le **Cyan** absorbe le Rouge $\implies \text{Cyan} + \text{Magenta} = \text{Bleu}$

  * La superposition des trois filtres ($\text{Jaune} + \text{Magenta} + \text{Cyan}$) absorbe toutes les radiations du spectre visible et donne du **Noir**.
## Exercices


## À retenir
-
## Travail à faire



