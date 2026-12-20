---
type: concept
matière: Info
tags:
  - concepts
  - Info
  - info/syntaxe
  - info/langage_C
  - flashcards/info
MOC:
  - "[[MOC Langage C]]"
  - "[[MOC Syntaxe]]"
date_creation: 2026-09-02
Ressources: "[[Info1_Slides.pdf]]"
---

# Syntaxe et structure de base en C / C++

> [!info] Définition courte
> La **syntaxe en C / C++** définit l'ensemble des règles de rédaction, la structure minimale d'un programme (directives préprocesseur, fonction principale `main`) et les opérateurs permettant d'exécuter des instructions algorithmiques et d'interagir avec l'utilisateur.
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

## 1. Structure minimale d'un programme

Tout programme écrit en C / C++ s'articule autour des éléments fondamentaux suivants :

- **Directives du préprocesseur** : Introduites par ==`#include <...>`==, elles permettent d'importer les bibliothèques nécessaires
<!--SR:!2027-08-26,257,330--> 

(ex: `#include <iostream>` pour la gestion des flux d'entrées/sorties).
- **Espace de nom** : ==`using namespace std;`== permet d'utiliser directement les fonctions de la bibliothèque standard sans devoir ajouter le préfixe `std::`.
- **Fonction principale  :: `main()`** : Point d'entrée obligatoire du programme (`int main() { ... return 0; }`).
<!--SR:!2027-04-30,166,310-->
- **Portée globale** : Tout élément déclaré en dehors de la fonction `main()` possède une portée globale (ex. fonctions secondaires).
- **Fin d'instruction** : Chaque instruction doit impérativement se terminer par ==un point-virgule `;`.==
- **Commentaires** :
  - Commentaires sur une seule ligne :: `// commentaire`
<!--SR:!2027-09-25,283,330-->
  - Commentaires sur plusieurs lignes :: `/* commentaire */`
<!--SR:!2027-08-22,253,330-->


## 2. Tableau de traduction : Algorithmie vers C / C++

| Nom                      |    Algorithmie    |            Langage C / C++             |
| :----------------------- | :---------------: | :------------------------------------: |
| **Affectation**          |   $\leftarrow$    |                  `=`                   |
| **Addition**             |        $+$        |                  `+`                   |
| **Soustraction**         |        $-$        |                  `-`                   |
| **Multiplication**       |        $*$        |                  `*`                   |
| **Division réelle**      |        $/$        | `/` *(avec au moins un opérande réel)* |
| **Division entière**     |   $\text{div}$    |  `/` *(avec deux opérandes entiers)*   |
| **Reste (Modulo)**       |  $\text{reste}$   |                  `%`                   |
| **Afficher un message**  | $\text{Ecrire()}$ |               `cout <<`                |
| **Récupérer une saisie** |  $\text{Lire()}$  |                `cin >>`                |
Ecrire() = :: `cout <<`
<!--SR:!2027-09-20,278,330-->
Lire() = :: `cin >>`
<!--SR:!2027-08-08,244,330-->

> [!warning] Distinction sur la division
> En C / C++, l'opérateur `/` adapte son comportement au type des opérandes :
> - `1 / 2` $\to$ **Division entière** (résultat : `0`).
> - `1.0 / 2` $\to$ **Division réelle** (résultat : `0.5`).


## 3. Entrées / Sorties et sens des chevrons

La gestion des échanges avec l'utilisateur s'effectue via les flux d'entrée et de sortie standard :

- **`cout <<` (Sortie standard / Écran)** : La machine envoie des informations vers l'écran.
- **`cin >>` (Entrée standard / Clavier)** : Le clavier envoie la saisie utilisateur vers la machine pour la mémoriser dans une variable.

*Astuce mnémotechnique* : Le sens des chevrons indique la direction du flux de données par rapport aux variables et à la machine.

## 4. Les fonctions 
[[Fonctions et découpage fonctionnel en C++]]


## 5. Les conditions
Condition en cpp :
?
```cpp
if (condition){
//Alors
}
else{
//Sinon
}
```
<!--SR:!2027-01-05,64,310-->

Selon en cpp:
?
```cpp
switch(var){
	case val1 : 
		instruction1;
		instruction2;
		break;
	case val2 :
		.....
	default: instruction1;.....
}

## Exemple de programme complet
```
<!--SR:!2027-05-11,150,290-->

### 1. Opérateurs de Comparaison (Relationnels)

Ces opérateurs permettent de comparer deux valeurs et renvoient un booléen (`true` ou `false`).

| Opérateur | Nom                   | Exemple  | Résultat |
| --------- | --------------------- | -------- | -------- |
| ==        | Égal à                | `5 == 5` | `true`   |
| `!=`      | Différent de          | `5 != 3` | `true`   |
| `<`       | Strictement inférieur | `3 < 5`  | `true`   |
| `>`       | Strictement supérieur | `5 > 3`  | `true`   |
| `<=`      | Inférieur ou égal     | `5 <= 5` | `true`   |
| `>=`      | Supérieur ou égal     | `5 >= 6` | `false`  |
<!--SR:!2027-01-01,60,310-->

### 2. Opérateurs Logiques

Ces opérateurs permettent de combiner plusieurs conditions booléennes.

|Opérateur|Nom|Description|Exemple|Résultat|
|---|---|---|---|---|
|`&&`|ET logique (AND)|Vrai si **toutes** les conditions sont vraies|`(5 > 3) && (2 < 4)`|`true`|
|`\|`|OU logique (OR)|Vrai si **au moins une** condition est vraie|`(5 > 3) \| (10 < 4)`|`true`|
|`!`|NON logique (NOT)|Inverse l'état booléen|`!(5 > 3)`|`false`|

## 6. Les tableaux en C++

**Déclaration et remplissage**
- Exemple de syntaxe d'un tableau en cpp :: `float ex_tableau[3] = {1, 2, 3};`
<!--SR:!2027-02-01,57,310-->
- Le remplissage s'effectue traditionnellement case par case à l'aide d'une boucle.

**Gestion de la taille**
- L'utilisation d'une variable pour dimensionner la taille du tableau est tolérée uniquement si cette variable est une constante, faute de quoi la compilation échoue.

**Protection en lecture seule**
- Le qualificatif `const` permet de rendre un tableau non modifiable.
- Contrainte technique : un tableau déclaré `const` doit impérativement être initialisé dès sa déclaration.

**Les chaines de caractère**
- Une chaine de caractère peut être définie par un tableau de caractère + la caractère \0
- Exemple : 
	`char mois[10]={’s’,’e’,’p’,’t’,’e’,’m’,’b’,’r’,’e’,’\0’};
	`char mois2[10]=’’septembre’’;`
- On peut ici faire un cin dans un tableau de caractère sans problème, tout comme faire un cout d'un tableau de caractère

**Les matrices**
- Pour les définir : `float matrices[3][4]`
- Pour les passer dans une fonction, il faut préciser dans la définition et la déclaration de la fonction le nombre de colonnes, mais pas le nombre de lignes
## 7. Les types composés
```cpp
struct nom_nouveau_type{
	type1 champ1;
	type2 champ2;
};
nom_nouveau_type nom_variable;
```
Pour manipuler des types composés, il faut les définir avant les fonctions, donc en haut du .h

## 8. Les pointeurs

### 8.1 Introduction : pourquoi les pointeurs ?
Les tableaux classiques (statiques) ont deux inconvénients majeurs :
* Leur taille doit être fixée une fois pour toutes lors de la déclaration (ce qui entraîne souvent un surdimensionnement).
* Une fonction ne peut jamais retourner un tableau globalement.

L'objectif des pointeurs est de travailler directement sur des zones de la mémoire en utilisant le nombre exact de cases mémoires nécessaire.

### 8.2 Mémoire et définition
Alors que le programmeur nomme des variables pour les manipuler, le processeur ne « voit » que des cases mémoires et ne connaît que leur localisation : leur **adresse mémoire**.

> [!info] Définition
> Un **pointeur** est une variable permettant de stocker une **adresse**. Il permet de repérer (on dit *pointer*) une case mémoire.

### 8.3 Déclaration et initialisation

#### Déclaration
Un pointeur peut pointer vers différents types de données (`char`, `int`, `unsigned int`, `float`, `double`, tableaux, types composés, autres pointeurs, etc.).

**Syntaxe déclaration pointeur :**
?
```cpp
type_pointe * nom_pointeur;
```
<!--SR:!2026-12-24,4,270-->

**Exemple :**
```cpp
int * p; // Déclare un pointeur vers un entier signé nommé p
```

> [!warning] Initialisation obligatoire
> Un pointeur doit impérativement être initialisé pour indiquer la zone mémoire qu'il repère (ou initialisé à `nullptr` depuis C++11 / `NULL`).

#### 1re possibilité : l'adresse d'une variable existante (`&`)

L'opérateur ==`&`== permet de récupérer l'adresse d'une variable déjà stockée en mémoire.
<!--SR:!2026-12-24,4,270-->

```cpp
int a;
int * pi;
pi = &a; // pi contient l'adresse de a

float tab[50];
float * pf;
pf = &tab[0];  // pointe sur la première case du tableau
pf = &tab[37]; // pointe sur la case d'indice 37
```

> [!danger] Respect des types
> L'instruction `pf = &a;` est **interdite** : `pf` pointe vers un `float` alors que `a` est un `int`.

#### 2e possibilité : l'allocation dynamique (`new`)
L'allocation dynamique permet de demander à l'exécution du programme la taille exacte de la zone mémoire dont on a besoin. L'opérateur `new` réserve un ensemble de cases contiguës libres et retourne l'adresse de la première case.

* **Tableau statique** : taille fixée une fois pour toutes à la compilation.
* **Tableau dynamique** : zone mémoire de cases contiguës de même type allouée à l'exécution, dont la taille n'est pas connue à l'avance et peut changer.

Exemple d'allocation dynamique d'un tableau de 50 entiers :
?
```cpp
int * pi = new int[50]; // Alloue 50 cases contiguës de type int
```
<!--SR:!2026-12-23,3,250-->

### 8.4 Accès et navigation dans la mémoire

#### Déréférencement (`*`)

Pour accéder au **contenu** de la case pointée par un pointeur (et non à son adresse), on utilise l'opérateur de déréférencement ==`*`== devant le nom du pointeur.
<!--SR:!2026-12-24,4,270-->

```cpp
float notes[10] = {1.5, 2, 3, 4, 5.4, 2.3, 5.2, 3.4, 8.2, 8.1};
float * p = &notes[3];

cout << "Adresse case pointee par p : " << p << endl;
cout << "Valeur stockee dans cette case : " << *p << endl; // Affiche 4 (notes[3])
```

#### Changement de case pointée (arithmétique de pointeurs)
Les cases étant contiguës en mémoire, on peut se déplacer en ajoutant ou retranchant un entier au pointeur.
Pour déplacer le pointeur de 3 cases :
?
```cpp
p = p + 3; // Déplace le pointeur de 3 cases vers la droite (pointe sur notes[6])
```
<!--SR:!2026-12-24,4,270-->

```cpp
cout << *p << endl;     // Affiche 5.2
cout << *(p - 4) << endl; // Lit la valeur située 4 cases avant sans déplacer p (notes[2] = 3)
```

> [!tip] Priorité des opérateurs
> Ne pas confondre `*(p - 4)` (le contenu de la case située 4 positions avant) et `*p - 4` (la valeur pointée par `p` à laquelle on soustrait 4).

### 8.5 Libération de la mémoire (`delete []`)
La mémoire étant partagée entre plusieurs programmes, toute zone réservée dynamiquement avec `new` doit **impérativement** être libérée lorsqu'elle n'est plus utile, pour éviter de saturer la mémoire.

**Syntaxe pour libérer de la mémoire réservé avec new :**
?
```cpp
delete [] nom_pointeur;
```
<!--SR:!2026-12-24,4,270-->

**Exemple complet :**
```cpp
#include <iostream>
using namespace std;

int main() {
    float a;
    float * p_reel = nullptr; // Initialisation par défaut (C++11)
    unsigned int n;

    cout << "Combien d'elements voulez-vous saisir ?" << endl;
    cin >> n;

    // Allocation dynamique de n cases (n inconnu à la compilation)
    p_reel = new float[n];

    // ... Utilisation de la zone mémoire ...

    // Libération de la zone allouée
    delete [] p_reel;

    // delete ne détruit pas le pointeur : il peut être réutilisé
    p_reel = &a;
    *p_reel = 4.3;

    return 0;
}
```

> [!important] Règle d'or
> À l'échelle d'un programme, il faut autant de `delete []` que de `new`.

### 8.6 Lien entre tableaux, chaînes et pointeurs

#### Tableaux et pointeurs
Une zone allouée dynamiquement repérée par un pointeur peut être manipulée avec la notation indicielle classique `[]` : `p[i]` est équivalent à `*(p + i)`.

```cpp
int * p = nullptr;
int t[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

p = t;      // Valide : équivalent à p = &t[0]
// t = p;   // INTERDIT !

// p[3], *(p + 3) et t[3] désignent la même case mémoire
```

#### Cas particulier des chaînes de caractères
* `char str[8] = "Bonjour";` : alloue un tableau de 8 caractères modifiables (`'B','o','n','j','o','u','r','\0'`).
* `char * str = "Bonjour";` : alloue un tableau **constant** et un pointeur vers sa première case (les cases ne peuvent pas être modifiées).

> [!warning] Ne pas généraliser
> `int tab[5] = {1, 2, 3, 4, 5};` est autorisé, mais `int * tab = {1, 2, 3, 4, 5};` est **interdit**.

### 8.7 Fonctions et pointeurs

#### Retourner un pointeur
Si une fonction ne peut pas retourner un tableau, elle peut retourner un **pointeur** (l'adresse d'une zone mémoire allouée dynamiquement). Cela évite de copier un grand nombre d'éléments.

```cpp
// Déclaration
float * Saisir_reels(void);

// Définition
float * Saisir_reels(void) {
    float * p = nullptr;
    unsigned int n, i = 0;

    cout << "Entrer le nombre de reels a saisir : ";
    cin >> n;

    p = new float[n];
    while (i < n) {
        cout << "Saisir le " << i + 1 << "e nombre : ";
        cin >> *(p + i); // ou cin >> p[i];
        i++;
    }
    return p; // Pas de delete ici car la zone est retournée et utilisée par l'appelant !
}
```

#### Passage de pointeurs en paramètres
Passer un pointeur en paramètre permet à une fonction de manipuler directement une variable grâce à son adresse mémoire.

* Si la donnée est uniquement en **entrée** (lecture seule), on utilise le mot-clé `const` pour empêcher toute modification accidentelle.
* Si la donnée est en **entrée/sortie** (modifiable par la fonction), on ne met pas `const`.

## Exemple de programme
```cpp
#include <iostream> /* Import de la bibliothèque de gestion des flux cin et cout */
using namespace std; // Évite l'utilisation explicite du préfixe std::

int main() {
    // Lexique
    const float PI = 3.14159265;
    float rayon, surface;

    // Algorithme
    // Début
    cout << "Saisissez une valeur de rayon (en cm)" << endl;
    cin >> rayon; // Flux dirigé depuis le clavier vers la variable

    surface = PI * rayon * rayon;

    cout << "La surface du disque de rayon " << rayon << " cm est de " << surface << " cm2" << endl;
    // Fin
    return 0;
}
```

## Concepts liés

- [[Types de données élémentaires]]
- [[Variables et constantes en C]]
- [[Fonctions et découpage fonctionnel en C++]]


## 📚 Cours associés

```dataview
TABLE date AS Date, regexreplace(file.folder, ".*\/", "") AS Matière
FROM "01 Cours"
WHERE contains(file.outlinks, this.file.link)
SORT date_cours ASC
```
