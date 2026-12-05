---
type: concept
tags:
  - concepts
  - Optique_géometrique
  - flashcards/Optique_géometrique
MOC:
date_creation: 2026-12-05
Ressources:
  - "[[OPTIQUE GEOMETRIQUE V.pdf]]"
---
# Lentilles convergentes, divergentes et grandissement transversal

> [!info] Définition courte
> Les lentilles convergentes et divergentes se distinguent par le signe de leur distance focale et la nature de leurs foyers, régissant ainsi la formation des images réelles ou virtuelles via les lois de construction géométrique et le grandissement transversal.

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

## 1. Lentille mince convergente

- **Caractéristiques :** Distance focale image positive ($f' > 0$ et $\Phi > 0$). Les foyers $F$ et $F'$ sont **réels**.
- **Types :** Biconvexe, plan-convexe, ménisque convergent (bords minces, centre épais).
- **Rayons particuliers pour la construction géométrique :**
  1. Tout rayon incident parallèle à l'axe optique émerge en passant par le foyer image $F'$.
  2. Tout rayon incident passant par le foyer objet $F$ ressort parallèle à l'axe optique.
  3. Tout rayon incident passant par le centre optique $O$ n'est pas dévié.
- **Grandissement transversal :**
  $$\gamma = \frac{\overline{A'B'}}{\overline{AB}} = \frac{\overline{OA'}}{\overline{OA}}$$
- **Cas particuliers :** Objet réel placé entre $F$ et $O$ (principe de la loupe donnant une image virtuelle, droite et agrandie).


## 2. Lentille mince divergente

- **Caractéristiques :** Distance focale image négative ($f' < 0$ et $\Phi < 0$). Les foyers $F$ et $F'$ sont **virtuels**.
- **Types :** Biconcave, plan-concave, ménisque divergent (bords épais, centre mince).
- **Rayons particuliers pour la construction géométrique :**
  1. Tout rayon incident parallèle à l'axe optique émerge en semblant provenir de $F'$ (son prolongement passe par $F'$).
  2. Tout rayon incident passant par le centre optique $O$ n'est pas dévié.
  3. Tout rayon incident se dirigeant vers le foyer objet $F$ ressort parallèle à l'axe optique.
- **Propriété :** L'image d'un objet réel par une lentille divergente est toujours **virtuelle**, droite et plus petite, quelle que soit la position de l'objet.


## Concepts liés

- [[Lentilles minces et relations de conjugaison]]
- [[Stigmatisme et conditions de Gauss]]
- [[Nature des objets, des images et foyers optiques]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date ASC
```