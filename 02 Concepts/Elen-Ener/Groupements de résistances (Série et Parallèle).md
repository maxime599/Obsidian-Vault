---
type: concept
tags:
  - concepts
  - Elen1
  - "#elen1/circuits"
  - flashcards/Elen1
MOC:
  - "[[MOC Circuits]]"
date_creation: 2026-09-07
Ressources:
---

# Groupements de résistances (Série et Parallèle)

> [!info] Définition courte
> Le **groupement de résistances** consiste à remplacer un ensemble de résistances interconnectées par une unique **résistance équivalente** $R_{\text{eq}}$ simplifiant l'étude théorique d'un circuit.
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


## 1. Association en série

Des résistances sont dites en **série** lorsqu'elles sont traversées par un même courant.
$R_{eq}$ si les résistances sont en séries :: $$R_{\text{eq}} = R_1 + R_2 + \dots + R_n = \sum_{i=1}^{n} R_i$$
<!--SR:!2027-08-09,249,330-->

- La résistance équivalente est supérieure à la plus grande des résistances du groupement.


## 2. Association en parallèle (en dérivation)

Des résistances sont dites en **parallèle** lorsqu'elles sont soumises à la même tension.
$R_{eq}$ si les résistances sont en dérivation :: $$\frac{1}{R_{\text{eq}}} = \frac{1}{R_1} + \frac{1}{R_2} + \dots + \frac{1}{R_n} = \sum_{i=1}^{n} \frac{1}{R_i}$$
<!--SR:!2027-09-23,284,330-->

### Cas particuliers usuels

- **$R_{eq}$ si deux résistances en parallèle** ::  $$R_{\text{eq}} = \frac{R_1 \cdot R_2}{R_1 + R_2}$$
<!--SR:!2027-07-19,232,330-->

- **$R_{eq}$ si $n$ résistances identiques de valeur $R$ en parallèle** ::  $$R_{\text{eq}} = \frac{R}{n}$$
<!--SR:!2027-08-05,245,330-->
  *Exemple* : $1\,000$ résistances de $50\,\Omega$ en parallèle donnent :
  $$R_{\text{eq}} = \frac{50}{1\,000} = 0,05\,\Omega$$

> [!note] Propriété remarquable
> La valeur de $R_{\text{eq}}$ d'un groupement parallèle est toujours ==**strictement inférieure à la plus petite** des résistances du groupe.==
<!--SR:!2027-09-12,274,330-->


## Concepts liés

- [[Résistance électrique et loi d'Ohm]]
- [[Lois fondamentales de l'électricité (Kirchhoff et Ohm)]]
- [[Méthode de résolution d'un circuit électrique]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date_cours ASC
````