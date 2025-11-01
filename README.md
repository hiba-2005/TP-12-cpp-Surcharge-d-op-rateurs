# ⚙️ TP12 — Surcharge d’opérateurs  
**Cours : Programmation Orientée Objet (C++)**

---

## 🎯 Objectifs pédagogiques

Ce TP a pour objectif d’approfondir la maîtrise de la **surcharge d’opérateurs en C++**, en appliquant la programmation orientée objet à des cas pratiques :  
- Additionner des objets.  
- Comparer des instances.  
- Accéder à des éléments d’un tableau dynamique.  
- Personnaliser l’affichage d’un objet avec `std::cout`.

---

## 📁 Structure du projet
````bash 
TP12c++/
│
├── Surcharge de l’opérateur + pour une classe Vecteur2D/
│ └── main.cpp
│
├── Surcharge des opérateurs == et != pour une classe Date/
│ └── main.cpp
│
├── Surcharge de l’opérateur [] pour accéder aux éléments d’un tableau dynamique/
│ └── main.cpp
│
└──Surcharge de l’opérateur << pour l'affichage d’une classe Produit/
└── main.cpp
````

---

## 🧩 Exercice 1 — Surcharge de l’opérateur `+` (Classe Vecteur2D)

### 🧠 Objectif :
Additionner deux vecteurs 2D grâce à la surcharge de `operator+`.

### **Énoncé :**
- Créer une classe `Vecteur2D` avec `x` et `y`.  
- Surcharger l’opérateur `+` pour additionner deux vecteurs.  
- Ajouter une méthode `afficher()`.

## Résultat visuel
<div align="center"> <img src="image/Exercice1.jpg" alt="Résultat Exercice 1" width="1000"/> <p><em>Figure 1</em></p> </div>

## 📅 Exercice 2 — Surcharge des opérateurs ``==`` et ``!=`` (Classe Date)

### 🧠 Objectif :

Comparer deux objets ``Date`` à l’aide des opérateurs ``==`` et ``!=``.

#### Énoncé :

Créer une classe ``Date`` avec ``jour``,`` mois``, ``annee``.

Surcharger ``== ``pour vérifier l’égalité.

Surcharger ``!= ``pour vérifier la différence.

## Résultat visuel
<div align="center"> <img src="image/Exercice2.1.jpg" alt="Résultat Exercice 2.1" width="1000"/> <p><em>Figure 2.1</em></p> </div>

<div align="center"> <img src="image/Exercice2.2.jpg" alt="Résultat Exercice 2.2" width="1000"/> <p><em>Figure 2.2</em></p> </div>
 
## 📦 Exercice 3 — Surcharge de l’opérateur [] (Classe Tableau)

### 🧠 Objectif :

Simuler un tableau dynamique sécurisé avec surcharge de ``operator[]``.

#### Énoncé :

Créer une classe ``Tableau`` avec ``int* data`` et ``taille.``

Surcharger ``operator[] ``pour vérifier les bornes.

Lever une exception ``out_of_range`` si l’index est invalide.

Libérer la mémoire dans le destructeur.

## Résultat visuel
<div align="center"> <img src="image/Exercice3.jpg" alt="Résultat Exercice 3" width="1000"/> <p><em>Figure 3</em></p> </div>

## 🛒 Exercice 4 — Surcharge de l’opérateur << (Classe Produit)

### 🧠 Objectif :

Afficher un objet ``Produit`` directement avec ``cout``.

#### Énoncé :

Créer une classe Produit avec ``nom``,`` prix``,`` quantite.``

Définir un constructeur d’initialisation.

Surcharger ``operator<< ``en fonction amie pour l’affichage.

## Résultat visuel
<div align="center"> <img src="image/Exercice4.jpg" alt="Résultat Exercice 4" width="1000"/> <p><em>Figure 4</em></p> </div>

### 🧰 Compilation
Sous Code::Blocks

Crée un projet console C++ par exercice.

Copie le code correspondant dans main.cpp.

Appuie sur F9 pour exécuter.
