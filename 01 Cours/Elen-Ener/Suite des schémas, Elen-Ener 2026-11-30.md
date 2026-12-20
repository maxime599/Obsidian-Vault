---
semestre:
type de cours:
date: 2026-11-30T11:34:37
End Date: 2026-11-30T13:04:37
Calendar Title: "[[01 Cours/Elen-Ener/Suite des schémas, Elen-Ener 2026-11-30|Suite des schémas, Elen-Ener]]"
prof:
tags:
  - cours
  - Elen-Ener
Concepts:
Ressources:
  - "[[ENER Schema-cours-TD.pdf]]"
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
# Suite des schémas


## Objectifs

-

## Notes
Il faut d'abord faire une liste des différents composants, puis faire le schéma au crayon de papier. Il ne faut pas oublier de mettre le Q, qui n'est pas toujours indiqué dans le cahier des charges

### Les temporisations 
#### Temporisation travail (TON)
Schéma pour faire une tempo : 
![[Drawing 2026-12-01 16.27.00.excalidraw]]
On fait aussi un chronograme : 
![[Drawing 2026-12-01 16.30.16.excalidraw]]
Une temporisation de **travail** décale un "0"
On l'utilise si on souhaie chronomètrer à partir de l'apparition d'un évenement 

#### Temporisation repos (TOF)
![[Drawing 2026-12-01 16.36.04.excalidraw]]
![[Drawing 2026-12-01 16.37.22.excalidraw]]
Une temporaisation repos décale un "1", on l'utilise si on souhaite chronometrer à partir de la disparition d'un événement


#### Les détecteurs de présence
![[Excalidraw/Drawing 2026-12-01 17.11.16.excalidraw]]



## Exercices
![[ENER Schema-cours-TD.pdf#page=18&rect=0,0,596,842|ENER Schema-cours-TD, p.18]]
Liste des composants :
![[Drawing 2026-11-30 11.40.58.excalidraw]]
Schéma final : 
![[Drawing 2026-11-30 11.55.48.excalidraw]]


### Inversion du sens de rotation d'un moteur
Il faut pour cela inverser deux phases entre elles, peut importe lesquelles
On aura trois bouton poussoires, un pour le sens 1, un pour le sens 2 et un pour l'arrêt. Il faut donc ajouter des protections pour éviter qu'on active le sens1 et le sens2 en même temps, c'est un **Verrouillage mécanique**
![[Drawing 2026-11-30 12.08.28.excalidraw]]
![[Drawing 2026-11-30 12.13.54.excalidraw]]


### Barrière
![[ENER Schema-cours-TD.pdf#page=19&rect=0,117,596,844|ENER Schema-cours-TD, p.19]]
Pour détecter quand la barrière est en haut ou en bas, on utilise des détecteurs de position
Le schéma de puissance  est le même

V1 sans la tempo :
![[Drawing 2026-12-01 16.18.14.excalidraw]]
V2 avec la tempo
![[Excalidraw/Drawing 2026-12-01 17.13.53.excalidraw]]

V3 avec détécteur de présence
![[Excalidraw/Drawing 2026-12-01 17.16.14.excalidraw]]



## À retenir
-
## Travail à faire
- [x] ajouter aux concepts (il faut que tu fasses un fiche avec les différents symboles)


