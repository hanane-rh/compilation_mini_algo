# Mini-Compilateur MiniAlgo
## Projet Compilation 2026 — Licence 3 IL, USTHB

---

## Structure des fichiers

| Fichier         | Rôle                                           |
|-----------------|------------------------------------------------|
| `analyseur.l`   | Analyseur lexical (Flex)                       |
| `synt.y`        | Analyseur syntaxique + sémantique (Bison)      |
| `table.h`       | Table des symboles (IDF, mots-clés, séparateurs)|
| `quad.h`        | Génération de quadruplets (code intermédiaire) |
| `test.mia`      | Programme MiniAlgo de test                     |
| `Makefile`      | Fichier de compilation automatique             |

---

## Compilation

```bash
# Prérequis : flex, bison, gcc
sudo apt-get install flex bison gcc

# Compiler le projet
make

# Tester avec le fichier de test
make test

# Ou avec votre propre fichier
./minialgo mon_programme.mia
```

---

## Structure du langage MiniAlgo supporté

### Programme
```
PROGRAM NomProgramme
DECL
    declarations
ENDDECL
BEGIN
    instructions
END
```

### Déclarations
```
INTEGER : A, B, C ;          -- variables entières
FLOAT   : X ;                -- variables réelles
INTEGER : T[10] ;            -- tableau
CONST MAX = 100 ;            -- constante entière
CONST PI = 3.14 ;            -- constante réelle
```

### Instructions supportées
```
A = B + 5 ;                  -- Affectation
T[i] = A + 1 ;               -- Affectation tableau
READ(A) ;                    -- Lecture
WRITE(A) ;                   -- Ecriture
IF (A > B) { ... }           -- Condition simple
IF (A > B) { ... } ELSE { ...} -- Condition avec else
WHILE (i < 10) { ... }       -- Boucle while
FOR (i : 0 : 1 : 10) { ... } -- Boucle for (var:debut:pas:fin)
```

### Opérateurs
- Arithmétiques : `+  -  *  /`
- Comparaison   : `>  <  >=  <=  ==  !=`
- Logiques      : `&&  ||  !`

### Commentaires
```
// commentaire ligne
/* commentaire
   multi-ligne */
```

---

## Erreurs détectées

### Erreurs lexicales
- Identificateur trop long (> 8 caractères) → tronqué et signalé
- Constante INTEGER hors de [-32768, 32767]
- Caractère non reconnu

### Erreurs syntaxiques
- Point-virgule manquant
- Structure de programme incorrecte
- Parenthèses/accolades non fermées

### Erreurs sémantiques
- Variable non déclarée
- Double déclaration
- Incompatibilité de type
- Affectation d'une constante
- Division par zéro
- Taille de tableau invalide (<= 0)
- Accès tableau à indice invalide

---

## Quadruplets générés (exemples)

| Opération        | Quadruplet généré                      |
|------------------|----------------------------------------|
| Déclaration      | `(DECL, INTEGER, -, A)`               |
| Affectation      | `(:=, 5, -, A)`                       |
| Opération        | `(+, A, B, t0)`                       |
| Condition        | `(>, A, B, t1)`                       |
| Saut si faux     | `(BZ, t1, -, L0)`                     |
| Saut incond.     | `(BR, -, -, L1)`                      |
| Label            | `(LABEL, L0, -, -)`                   |
| Lecture          | `(READ, -, -, A)`                     |
| Ecriture         | `(WRITE, -, -, t2)`                   |
| Tableau DECL     | `(BOUNDS, 0, 10, T)` + `(ADEC, T, INTEGER, 10)` |
| Accès tableau    | `(LOAD, T[i], -, t3)`                 |
| For incrément    | `(+, i, 1, t4)` + `(:=, t4, -, i)`   |

---

## Exemple de sortie

Pour le programme de test `test.mia`, le compilateur affiche :
1. Les tokens reconnus (analyse lexicale)
2. Les erreurs sémantiques éventuelles
3. La table des symboles (IDF, mots-clés, séparateurs)
4. La liste des quadruplets

