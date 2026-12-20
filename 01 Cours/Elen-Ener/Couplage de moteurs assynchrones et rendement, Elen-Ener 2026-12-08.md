---
semestre:
type de cours:
date: 2026-12-08T13:20:22
End Date: 2026-12-08T14:50:22
Calendar Title: "[[01 Cours/Elen-Ener/Couplage de moteurs assynchrones et rendement, Elen-Ener 2026-12-08|Couplage de moteurs assynchrones et rendement, Elen-Ener]]"
prof:
tags:
  - cours
  - Elen-Ener
Concepts:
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
# Couplage de moteurs assynchrones et rendement


## Objectifs

-

## Notes
### Moteur assynchrone
Un moteur asynchrone est un recepteur équilibré  : Il est composé de 3 éléments identiques que l'on nomme "Bobinage" ou "Enroulement"

Il est alimenté uniquement par des tensions composées $U$

Le constructeur du moteur appose sur le moteur une plaque "Signalitique" gravée comportant les caractéristiques du moteur. 

Et entres autres renseignement, il y a une indication de tensions. 
Tension n°1 : ex 230V
Tension n°2 : 400V

**Tension n°1** = tension que peut supporter un bobinage ou un enroulement.
**Tension n°2** = tention que peuvent supporter deux bobinage ou enroulement en série


On aura deux couplages possibles : 
Soit en étoiles, soit en triangle
![[Excalidraw/Drawing 2026-12-08 13.26.48.excalidraw]]
Exemple 1 :
- Réseau 230V / 400V
- Moteur 230V / 400V
C'est des tensions composés. En triangle, un bobinage qui supporte 230V reçois donc 400V, pas possible. En étoile, deux bobinages supportent 400V, et il reçoivent 400V, c'est bon

Exemple 2 :
- Réseau 230V / 400V
- Moteur 400V / 660V
Ici, on peut mettres les deux, en étoile ou en triangle

Exemple 3 : 
- Réseau 230V / 400V
- Moteur 127V / 230V
Ici on peut rien mettre, le moteur est incompatible
![[Excalidraw/Drawing 2026-12-08 13.36.54.excalidraw]]

### Rendement d'un moteur
Quelque que soit le système, il absorbe plus d'energie qu'il en fournit
![[Excalidraw/Drawing 2026-12-08 13.46.21.excalidraw]]
$\eta = \frac{P_{U}}{P_{A}}<1$
Le constructeur moteur indique uniquement la puissance utile PU et par concéquent le rendement $\eta$ ex : Moteur Pu = 2.2 kW, $\eta=85\% \implies P_{A}= \frac{P_{U}}{\eta} = 2588W$




## Exercices
### Ex 9
![[Pasted image 20261208135341.png]]


![[Excalidraw/Drawing 2026-12-14 08.02.41.excalidraw]]
#### 1
$P=V*I\cos \varphi$
$I=\frac{24*P_{1}}{V\cos \varphi} = \frac{24*40}{230*0.85} = 4.91A$

#### 2.
$J=I=4.91A$ car couplage étoile
$Q_{tot} = P_{tot}*\tan(\varphi) =3*24*40*\tan(\arccos(0.85)) = 1785VAR$
$Q_{tot} = \sqrt{ 3 }U*I\sin \varphi$

#### 3.
$I=\frac{24*P_{1}}{V\cos \varphi} = \frac{24*40}{230*0.35} = 11.9A$
$Q_{tot} = 3*24*40*\tan(\arccos(0.35)) = 7708VAR$

#### 4.
$P_{A}=\frac{P_{U}}{\eta} = \frac{5000}{0.83} = 6024W$

#### 5.
$P = \sqrt{ 3 }UI\cos \varphi$
$I=\frac{P}{\sqrt{ 3 }U\cos \varphi} = \frac{6024}{\sqrt{ 3 }*400*0.78} = 11.15A$

#### 6.
$P=10*6024+3*24*40 = 63120W$


Puis on fait un tableau récapitulatif

| Récepteur  | P(W)              | Q(VAR)            |
| ---------- | ----------------- | ----------------- |
| 72 tubes   | 40 * 72=2880      | 1785              |
| 10 moteurs | 10 * 6024 = 60240 | 10 * 4833 = 48330 |
| Total      | 63120             | 50115             |
Donc $S_{tot} = \sqrt{ P_{tot}^{2} +Q_{tot}^{2}}=80595VA$
$I_{tot} = \frac{S_{tot}}{U*\sqrt{ 3 }}=\frac{90595}{400*\sqrt{ 3 }}=116A$
$\cos \varphi = \frac{P}{S} = \frac{63120}{80595}=0.783$
Comme il faut un $\tan \varphi<0.4$ donc un $\cos \varphi>0.928$, on a des pénalité (<font color="#ff0000">à vérifier</font>)

Après le relèvement de $\cos \varphi$. Les condensateurs ne consomment pas de puissance active
Donc $P'=63120W \implies Q_{tot}'=P'*\tan \varphi$
EDF impose $\tan \varphi = 0.4 \implies Q_{tot}'=25248$
Les condensateurs fournissent une puissance réactive $Q_{C}= Q'_{tot}-Q_{tot} = -24867VAR$

Soit on les met en étoile, soit en triangle
**En étoile :**
$C_{Y}= -\frac{Q_{C}}{3*V^2*\omega}=4.98*10^{-4}F=499µF$
$C_{\Delta}=-\frac{Q_{C}}{3*U^{2}*\omega}=165µF$
Donc on choisit le couplage triangle

## À retenir
-
## Travail à faire

