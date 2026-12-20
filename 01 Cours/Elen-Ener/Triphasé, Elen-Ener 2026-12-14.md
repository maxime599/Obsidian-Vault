---
semestre:
type de cours:
date: 2026-12-14T08:36:13
End Date: 2026-12-14T10:06:13
Calendar Title: "[[01 Cours/Elen-Ener/Triphasé, Elen-Ener 2026-12-14|Triphasé, Elen-Ener]]"
prof:
tags:
  - cours
  - Elen-Ener
Concepts:
  - "[[Puissances en régime triphasé et relèvement du facteur de puissance]]"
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
# Triphasé


## Objectifs

-

## Notes


## Exercices
### 1
Enoncé : 
> [!note] Enoncé
> 3 résistances de $50 \Omega$ d'un radiateur sont couplées en $\Delta$ sur un réseau 230V/400V.
> Calculer la puissance que dégage ce radiateur

$J = \frac{U}{R}=\frac{400}{50} = 8A$
Donc $I = J\sqrt{ 3 }$

C'est des résistances donc $\cos \varphi=1$
$P = \sqrt{ 3 } U*I \cos \varphi = \sqrt{ 3 }*400*8*\sqrt{ 3 }*1 = 9600.0W$

### 2
> [!note] Enoncé 2 
> 3 résistances de $50 \Omega$ d'un radiateur sont couplées en Y sur un réseau 230V/400V.
> Calculer la puissance que dégage ce radiateur

$J=I = \frac{V}{R}=\frac{230}{50} = 4.6$
$P =\sqrt{ 3 }*U*I*\cos \varphi =\sqrt{ 3 }*400*4.6*1 = 3186$


### 3 
> [!note] Enoncé 3
> Un résistance de 200$\Omega$ (bornes 1-2), une inductance de $640 mH$ (bornes 1-3 )et un condensateur de $16µF$ (bornes 3-2), couplés en $\Delta$. Calculer les I, les P et $P_{tot}$

$Z_{R}=R=200 = 200e^{0j}$
$Z_{L} = jL \omega = j*0.640*2*\pi*50 = 201j = 201e^{j\pi/2}$
$Z_{C}=-j * \frac{1}{C\omega} = -j * \frac{1}{16*10^{-6}*2*\pi*50} = - 199 j = 199e^{-j\pi/2}$

$U_{12} = 400e^{j\pi/6}$
$U_{23} = 400e^{-j\pi/2}$
$U_{31} = 400e^{j*5\pi/6}$

$J_{12}= \frac{U_{12}}{Z_{R}} = 2e^{j\pi/6}$
$J_{23}= \frac{U_{23}}{Z_{C}} = 2$
$J_{31}= \frac{U_{31}}{Z_{L}} = 2e^{j\pi/3}$




## À retenir
-
## Travail à faire



