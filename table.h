#ifndef TABLE_H
#define TABLE_H

/************************************************************************
 *  TABLE DES SYMBOLES - VERSION TABLE DE HACHAGE
 *
 *  3 tables independantes, chacune avec sa propre table de hachage :
 *    - tsIDF   : variables et constantes  (element : name, code, type, val)
 *    - tsMC    : mots-cles                (elt     : name, code, type)
 *    - tsSEP   : separateurs              (elt     : name, code)
 *
 *  Hachage par djb2 sur la chaine de caracteres (cle = name)
 *  Collision resolue par chainage (liste chainee)
 ************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ====================================================================
   Step 1 : Structures de donnees
   ==================================================================== */

typedef struct {
    char name[20];
    char code[20];
    char type[20];
    float val;
} element;

typedef struct {
    char name[20];
    char code[20];
    char type[20];
} elt;

typedef struct {
    char signFromatage;
    char idf[20];
} compatibilite;

/* ====================================================================
   Step 2 : Noeuds de la table de hachage
   ==================================================================== */

#define TS_SIZE 64   /* taille des buckets pour IDF (puissance de 2)  */
#define TM_SIZE 32   /* taille pour mots-cles                         */
#define TT_SIZE 32   /* taille pour separateurs                       */

typedef struct NodeIDF {
    element         data;
    struct NodeIDF *next;
} NodeIDF;

typedef struct NodeElt {
    elt             data;
    struct NodeElt *next;
} NodeElt;

/* Les trois tables */
static NodeIDF *tsIDF[TS_SIZE];   /* IDF et constantes */
static NodeElt *tsMC [TM_SIZE];   /* mots-cles         */
static NodeElt *tsSEP[TT_SIZE];   /* separateurs       */

/* ====================================================================
   Step 3 : Fonction de hachage djb2 (sur chaine)
   ==================================================================== */
static unsigned int ts_hash(const char *str, unsigned int size) {
    unsigned long h = 5381;
    int c;
    while ((c = (unsigned char)*str++))
        h = ((h << 5) + h) + c;   /* h * 33 + c */
    return (unsigned int)(h % size);
}

/* ====================================================================
   Step 4 : initialisation() - vide les trois tables
   ==================================================================== */
static void initialisation() {
    int i;
    for (i = 0; i < TS_SIZE; i++) tsIDF[i] = NULL;
    for (i = 0; i < TM_SIZE; i++) tsMC [i] = NULL;
    for (i = 0; i < TT_SIZE; i++) tsSEP[i] = NULL;
}

/* ====================================================================
   Step 5 : inserer() - insertion selon le type de table (y)
            y=0 -> IDF/CONST   y=1 -> mots-cles   y=2 -> separateurs
   ==================================================================== */
static void inserer(char entite[], char code[], char type[], float val, int i, int y) {
    /* i est ignore : la position est determinee par le hachage */
    (void)i;
    unsigned int idx;

    if (y == 0) {
        idx = ts_hash(entite, TS_SIZE);
        NodeIDF *node = (NodeIDF *)malloc(sizeof(NodeIDF));
        strcpy(node->data.name, entite);
        strcpy(node->data.code, code);
        strcpy(node->data.type, type);
        node->data.val = val;
        node->next = tsIDF[idx];
        tsIDF[idx] = node;
    } else if (y == 1) {
        idx = ts_hash(entite, TM_SIZE);
        NodeElt *node = (NodeElt *)malloc(sizeof(NodeElt));
        strcpy(node->data.name, entite);
        strcpy(node->data.code, code);
        strcpy(node->data.type, type);
        node->next = tsMC[idx];
        tsMC[idx] = node;
    } else if (y == 2) {
        idx = ts_hash(entite, TT_SIZE);
        NodeElt *node = (NodeElt *)malloc(sizeof(NodeElt));
        strcpy(node->data.name, entite);
        strcpy(node->data.code, code);
        strcpy(node->data.type, " ");
        node->next = tsSEP[idx];
        tsSEP[idx] = node;
    }
}

/* ====================================================================
   Step 6 : rechercherIDF() - cherche un IDF, retourne son noeud ou NULL
   ==================================================================== */
static NodeIDF *_findIDF(char entite[]) {
    unsigned int idx = ts_hash(entite, TS_SIZE);
    NodeIDF *curr = tsIDF[idx];
    while (curr) {
        if (strcmp(curr->data.name, entite) == 0) return curr;
        curr = curr->next;
    }
    return NULL;
}

static int rechercherIDF(char entite[]) {
    /* Retourne 1 si trouve, -1 sinon (compatibilite avec l'ancien code) */
    return (_findIDF(entite) != NULL) ? 1 : -1;
}

/* ====================================================================
   Step 7 : rechercher() - insere si absent
   ==================================================================== */
static void rechercher(char entite[], char code[], char type[], float val, int y) {
    unsigned int idx;

    if (y == 0) {
        NodeIDF *node = _findIDF(entite);
        if (!node) inserer(entite, code, type, val, 0, 0);
    } else if (y == 1) {
        idx = ts_hash(entite, TM_SIZE);
        NodeElt *curr = tsMC[idx];
        while (curr) {
            if (strcmp(curr->data.name, entite) == 0) return;
            curr = curr->next;
        }
        inserer(entite, code, type, val, 0, 1);
    } else if (y == 2) {
        idx = ts_hash(entite, TT_SIZE);
        NodeElt *curr = tsSEP[idx];
        while (curr) {
            if (strcmp(curr->data.name, entite) == 0) return;
            curr = curr->next;
        }
        inserer(entite, code, type, val, 0, 2);
    }
}

/* ====================================================================
   Step 8 : afficher() - affiche les trois tables
   ==================================================================== */
static void afficher() {
    int i;

    printf("/***************Table des symboles IDF (hachage)*************/\n");
    printf("____________________________________________________________________\n");
    printf("\t| Nom_Entite |  Code_Entite | Type_Entite | Val_Entite\n");
    printf("____________________________________________________________________\n");
    for (i = 0; i < TS_SIZE; i++) {
        NodeIDF *curr = tsIDF[i];
        while (curr) {
            printf("\t|%10s |%15s | %12s | %12f\n",
                   curr->data.name, curr->data.code,
                   curr->data.type, curr->data.val);
            curr = curr->next;
        }
    }

    printf("\n/***************Table des symboles mots cles (hachage)*************/\n");
    printf("___________________________________________________\n");
    printf("\t| Nom_Entite |  Code_Entite | Type_Entite |\n");
    printf("___________________________________________________\n");
    for (i = 0; i < TM_SIZE; i++) {
        NodeElt *curr = tsMC[i];
        while (curr) {
            printf("\t|%10s |%12s | %12s |\n",
                   curr->data.name, curr->data.code, curr->data.type);
            curr = curr->next;
        }
    }

    printf("\n/***************Table des symboles separateurs (hachage)*************/\n");
    printf("_____________________________________\n");
    printf("\t| NomEntite |  CodeEntite |\n");
    printf("_____________________________________\n");
    for (i = 0; i < TT_SIZE; i++) {
        NodeElt *curr = tsSEP[i];
        while (curr) {
            printf("\t|%10s |%12s |\n", curr->data.name, curr->data.code);
            curr = curr->next;
        }
    }
}

/* ====================================================================
   Step 9 : rechercheNonDeclare()
   Retourne 0 si non declare, 1 si declare
   (meme comportement qu'avant)
   ==================================================================== */
static int rechercheNonDeclare(char entite[]) {
    NodeIDF *node = _findIDF(entite);
    if (node != NULL && strcmp(node->data.type, " ") == 0) return 0;
    else return 1;
}

/* ====================================================================
   Step 10 : insererType() - affecte un type a un IDF existant
   ==================================================================== */
static void insererType(char entite[], char type[]) {
    NodeIDF *node = _findIDF(entite);
    if (node) strcpy(node->data.type, type);
}

/* ====================================================================
   Step 11 : rechercheBib() - verifie l'existence d'un mot-cle
   ==================================================================== */
static int rechercheBib(char entite[]) {
    unsigned int idx = ts_hash(entite, TM_SIZE);
    NodeElt *curr = tsMC[idx];
    while (curr) {
        if (strcmp(curr->data.name, entite) == 0) return 1;
        curr = curr->next;
    }
    return 0;
}

/* ====================================================================
   Step 12 : DoubleDecBib() - verifie si bib est deja declaree
   ==================================================================== */
static int DoubleDecBib(char entite[]) {
    unsigned int idx = ts_hash(entite, TM_SIZE);
    NodeElt *curr = tsMC[idx];
    while (curr) {
        if (strcmp(curr->data.name, entite) == 0
            && strcmp(curr->data.type, " ") == 0) return 0;
        curr = curr->next;
    }
    return 1;
}

/* ====================================================================
   Step 13 : insererTypeBib() - insere type "BIB" dans mots-cles
   ==================================================================== */
static void insererTypeBib(char entite[]) {
    unsigned int idx = ts_hash(entite, TM_SIZE);
    NodeElt *curr = tsMC[idx];
    while (curr) {
        if (strcmp(curr->data.name, entite) == 0)
            { strcpy(curr->data.type, "BIB"); return; }
        curr = curr->next;
    }
}

/* ====================================================================
   Step 14 : CodeCst() - marque un IDF comme constante
   ==================================================================== */
static void CodeCst(char entite[]) {
    NodeIDF *node = _findIDF(entite);
    if (node) {
        strcpy(node->data.code, "IDF CONSTANT");
        strcpy(node->data.type, "CONSTANT");
    }
}

/* ====================================================================
   Step 15 : SaveValue() - sauvegarde la valeur d'un IDF
   ==================================================================== */
static void SaveValue(char entite[], float val) {
    NodeIDF *node = _findIDF(entite);
    if (node) node->data.val = val;
}

/* ====================================================================
   Step 16 : VerifIdfConst() - verifie si IDF est constant
   ==================================================================== */
static int VerifIdfConst(char entite[]) {
    NodeIDF *node = _findIDF(entite);
    if (node) return (strcmp(node->data.code, "IDF CONSTANT") == 0) ? 1 : 0;
    return 0;
}

/* ====================================================================
   Step 17 : retournType() - retourne le type d'un IDF
   ==================================================================== */
static char *retournType(char entite[]) {
    NodeIDF *node = _findIDF(entite);
    if (node) return node->data.type;
    return NULL;
}

/* ====================================================================
   Step 18 : CompType() - verifie la compatibilite de type
   ==================================================================== */
static int CompType(char entite[], char type[]) {
    NodeIDF *node = _findIDF(entite);
    if (node) return (strcmp(node->data.type, type) == 0) ? 1 : 0;
    return 0;
}

/* ====================================================================
   Step 19 : NbrSgnFormat() - compte les signes de formatage
   ==================================================================== */
static int NbrSgnFormat(char chaine[]) {
    int i, compteur = 0;
    int taille = strlen(chaine);
    for (i = 0; i < taille; i++)
        if (chaine[i]==';' || chaine[i]=='%' || chaine[i]=='&' || chaine[i]=='?')
            compteur++;
    return compteur;
}

/* ====================================================================
   Step 20 : insererSignFormat() - extrait les signes de formatage
   ==================================================================== */
static void insererSignFormat(char chaine[], compatibilite tableau[]) {
    int i = 0, j = 0;
    int taille = strlen(chaine);
    for (i = 0; i < taille; i++) {
        switch (chaine[i]) {
            case ';': tableau[j++].signFromatage = ';'; break;
            case '?': tableau[j++].signFromatage = '?'; break;
            case '&': tableau[j++].signFromatage = '&'; break;
            case '%': tableau[j++].signFromatage = '%'; break;
            default: break;
        }
    }
}

/* ====================================================================
   Step 21 : verifierCompatibilite() - verifie signe <-> type IDF
   ==================================================================== */
static int verifierCompatibilite(compatibilite tableau[], int nbr) {
    int i;
    for (i = 0; i < nbr; i++) {
        char *t = retournType(tableau[i].idf);
        if (!t) return i + 1;
        switch (tableau[i].signFromatage) {
            case ';': if (strcmp(t, "INTEGER") != 0) return i + 1; break;
            case '%': if (strcmp(t, "REAL")    != 0) return i + 1; break;
            case '?': if (strcmp(t, "STRING")  != 0) return i + 1; break;
            case '&': if (strcmp(t, "CHAR")    != 0) return i + 1; break;
            default: break;
        }
    }
    return 0;
}

/* ====================================================================
   Step 22 : initialiseTableau() - remet un tableau compatibilite a vide
   ==================================================================== */
static void initialiseTableau(compatibilite tableau[], int taille) {
    int i;
    for (i = 0; i < taille; i++) {
        tableau[i].signFromatage = ' ';
        strcpy(tableau[i].idf, " ");
    }
}

#endif /* TABLE_H */