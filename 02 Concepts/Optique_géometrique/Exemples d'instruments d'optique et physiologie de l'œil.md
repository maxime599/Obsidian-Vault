---
type: concept
tags:
  - concepts
  - Optique_géometrique
  - flashcards/Optique_géometrique
MOC:
date_creation: 2026-12-05
Ressources:
  - "[[OPTIQUE GEOMETRIQUE VI.pdf]]"
---
# Exemples d'instruments d'optique et physiologie de l'œil

> [!info] Définition courte
> L'étude des instruments d'optique complexes (microscope, lunettes, télescopes) s'appuie sur la modélisation de l'œil humain, de son accommodation et de ses défauts de vision, ainsi que sur les principes de la perception colorée.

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

## 1. Exemples d'instruments d'optique

- **Le microscope :** Associe un objectif (courte focale $f'_1$) et un oculaire (jouant le rôle de loupe). En vision sans fatigue (image définitive à l'infini), son grossissement commercial est :
  $$G_c = \gamma_1 \cdot G_2 = -\frac{\Delta}{f'_1} \cdot \frac{1}{4f'_2}$$
- **La lunette astronomique :** Instrument afocal composé d'un objectif de grande focale ($f'_1$) et d'un oculaire de courte focale ($f'_2$). Son grossissement est $G = -\frac{f'_1}{f'_2}$.
- **La lunette de Galilée :** Utilise un oculaire divergent ($f'_2 < 0$), ce qui permet d'obtenir une image droite ($G > 0$) et un encombrement réduit.
- **Le télescope :** Utilise un miroir concave comme objectif (système catadioptrique, ex: Newton, Cassegrain).


## 2. Optique physiologique de l'œil

- **Modèle de l'œil réduit :** Modélisé par un dioptre sphérique (cornée) et une lentille mince (cristallin) séparés par des milieux d'indice $n' = 1,33$. La vergence de l'œil normal au repos est d'environ $\Phi = 60\ \delta$.
- **Accommodation :** Modification de la courbure du cristallin par les muscles ciliaires pour former une image nette sur la rétine.
- **Points remarquables :**
  - *Punctum Remotum (PR)* : Point le plus éloigné vu nettement sans accommodation (à l'infini pour un œil normal emmétrope).
  - *Punctum Proximum (PP)* : Point le plus proche vu nettement avec accommodation maximale (à $25\text{ cm}$ pour un œil jeune).
- **Défauts de vision et corrections :**
  - **Myopie :** Œil trop convergent ($\Phi > 60\ \delta$), image se formant en avant de la rétine. Corrigé par une lentille divergente ($\Phi < 0$).
  - **Hypermétropie :** Œil pas assez convergent ($\Phi < 60\ \delta$), image en arrière de la rétine. Corrigé par une lentille convergente ($\Phi > 0$).
  - **Astigmatisme :** Inégalité de courbure de la cornée (corrigé par une lentille torique/cylindrique).
  - **Presbytie :** Perte d'élasticité du cristallin liée à l'âge (éloignement du PP), corrigée par une lentille convergente de près.


## 3. Perception des couleurs

- **Photorécepteurs rétiniens :**
  - *Cônes* (Rouge, Vert, Bleu) : vision diurne (photopique) et des couleurs.
  - *Bâtonnets* : vision nocturne (scotopique), en niveaux de gris.
- **Synthèse additive (lumières) :** Rouge + Vert + Bleu = Blanc (Primaires : R, V, B ; Complémentaires : Jaune, Magenta, Cyan).
- **Synthèse soustractive (pigments/filtres) :** Jaune + Magenta + Cyan = Noir (chaque filtre primaire absorbe sa couleur complémentaire).


## Concepts liés

- [[Instruments d'optique (Puissance et grossissement)]]
- [[Systèmes centrés et formule de Gullstrand]]
- [[Nature des objets, des images et foyers optiques]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```