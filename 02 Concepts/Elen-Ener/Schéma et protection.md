---
type: concept
tags:
  - concepts
  - Elen-Ener
  - flashcards/Elen-Ener
MOC:
date_creation: 2026-11-28
Ressources:
  - "[[ENER Schema-cours-TD.pdf]]"
---

# Schéma et protection

> [!info] Les types de protection
> En entreprise, il y a trois types de protection :
> - Protection des individus
> - Protection du matériel
> - Protection de l'installation
> 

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


## Les types de contact

### Contactes élémentaires

|             | NF                                       | NO                                       |
| ----------- | ---------------------------------------- | ---------------------------------------- |
| **Travail** | <font color="#ff0000">Non passant</font> | <font color="#00b050">Passant</font>     |
| **Repos**   | <font color="#00b050">Passant</font>     | <font color="#ff0000">Non passant</font> |


On souhaite amener une tension par une voie OU par une autre voie OU....
?
Pour cela, on utilise des NO passé en parallèles
<!--SR:!2027-01-29,40,290-->

On souhaite amener une tension par une voie ET par une autre ET....
?
-> Donc on utilise des NO en série
<!--SR:!2027-02-14,56,310-->

On souhaite supprimer une tension par une voie OU une autre OU....
?
-> NF en série
<!--SR:!2027-02-18,60,310-->

On souhaite supprimer une tension par une voie ET une autre ET...
?
-> NF en parallèles
<!--SR:!2027-02-13,55,310-->

### Exemple
Si on veut ammener trois phases à un moteur
![[Drawing 2026-11-24 14.32.01.excalidraw]]
Pour que le moteur continue à tourner quand on relache le bouton et s'arrête quand il n'y a plus de cournant, on utilise un :: <font color="#0070c0">Automaintient</font> qui dépend de K
<!--SR:!2027-01-15,26,270-->
Pour pouvoir couper à tout moment les circuit, on utilise un :: <font color="#ff0000">NF</font>
<!--SR:!2027-02-21,63,310-->





![[Drawing 2026-11-24 14.45.19.excalidraw]]
### Contact de précoupure
Pour protéger l'installation, on utilise un ==contact de précoupure Q== qui va couper le courant avant que l'on coupe les fusibles (pour éviter d'avoir des étincelles à ce niveau)
<!--SR:!2027-01-01,20,250-->

### Relais thermique
Pour couper le circuit si le courant est anormalement grand, on utilise un :: relais thermique
<!--SR:!2027-01-07,25,270-->


### Les temporisations
#### Temporisation travail (TON)
Une temporisation de **travail** décale un "0". On l'utilise si on souhaite chronométrer à partir de :: l'apparition d'un événement
<!--SR:!2027-01-03,14,290-->

Schéma d'un TON :
?
![[Drawing 2026-12-01 16.27.00.excalidraw]]
On fait aussi un chronogrammee :
![[Drawing 2026-12-01 16.30.16.excalidraw]]
<!--SR:!2027-01-05,16,290-->


#### Temporisation repos (TOF)
Une temporisation de repos décale un "1", on l'utilise si on souhaite chronométrer à partir de :: la disparition d'un événement
<!--SR:!2026-12-23,3,250-->

Schéma d'un TOF :
?
![[Drawing 2026-12-01 16.36.04.excalidraw]]
![[Drawing 2026-12-01 16.37.22.excalidraw]]
<!--SR:!2027-01-04,15,290-->

### Les détecteurs de présence
![[Excalidraw/Drawing 2026-12-01 17.11.16.excalidraw]]




## Concepts liés

- 


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date_cours ASC
```
