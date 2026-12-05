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