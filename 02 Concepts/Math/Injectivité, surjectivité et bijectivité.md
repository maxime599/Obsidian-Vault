---
type: concept
tags:
  - concepts
  - Math
  - math/fonction
  - math/ensemble
  - flashcards/Math
MOC:
  - "[[MOC Fonction]]"
  - "[[MOC Ensemble]]"
date_creation: 2026-09-09
Ressources:
  - "[[Si_cours_math_chap2.pdf]]"
---

# Injectivité, surjectivité et bijectivité

> [!info] Définition courte
> Ces trois propriétés caractérisent le nombre d'antécédents des éléments de l'ensemble d'arrivée : **au plus un** pour une injection, **au moins un** pour une surjection, et **exactement un** pour une bijection.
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


## 1. Application injective

Une application $f: E \to F$ est **injective** lorsque :: tout élément de $F$ possède **au plus un antécédent** par $f$.
<!--SR:!2027-09-10,272,330-->

### Caractérisations équivalentes de l'injectivité
?
- $\forall (x, x') \in E^2, \, f(x) = f(x') \implies x = x'$
- $\forall (x, x') \in E^2, \, x \neq x' \implies f(x) \neq f(x')$
<!--SR:!2027-09-18,280,330-->

> [!note] Propriété
> Si $f$ est injective, alors pour tout $y \in F$, $f^{-1}(y)$ est soit vide, soit un singleton.

- *Contre-exemple* : $f : \mathbb{Z} \to \mathbb{N}, \, n \mapsto n^2 + 2$ n'est pas injective car $f(-1) = 3 = f(1)$.
- **Théorème** : La composée de deux applications injectives est :: injective.
<!--SR:!2027-09-26,287,330-->


## 2. Application surjective

Une application $f: E \to F$ est **surjective** lorsque :: tout élément de $F$ possède **au moins un antécédent** par $f$.
<!--SR:!2027-09-15,277,330-->

$$f \text{ est surjective} \iff f(E) = F$$

- *Contre-exemple* : $f : \mathbb{Z} \to \mathbb{N}, \, n \mapsto n^2 + 2$ n'est pas surjective car $0 \in \mathbb{N}$ n'a pas d'antécédent dans $\mathbb{Z}$.
- **Théorème** : La composée de deux applications surjectives est :: surjective.
<!--SR:!2027-09-19,281,330-->


## 3. Application bijective

Une application $f: E \to F$ est **bijective** lorsque :: elle est **à la fois injective et surjective**. Tout élément de $F$ possède un **unique antécédent** dans $E$.
<!--SR:!2027-05-15,176,310-->

- *Exemple (Bijection par restriction)* : $f: \mathbb{R} \to \mathbb{R}, \, x \mapsto x^2$ n'est pas bijective, mais sa restriction aux ensembles $[0, +\infty[$ au départ et à l'arrivée est une bijection.
- **Théorème** : La composée de deux applications bijectives est :: bijective.
<!--SR:!2027-09-25,286,330-->


## Concepts liés

- [[Image directe et image réciproque]]
- [[Composition d'applications et application identité]]
- [[Application réciproque d'une bijection]]
- [[Applications, restrictions et prolongements]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date_cours ASC
```