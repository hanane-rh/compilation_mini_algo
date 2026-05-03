/* table.c — implémentation unique de la table des symboles */
#include "table.h"

NodeIDF *tsIDF[TS_SIZE];
NodeElt *tsMC [TM_SIZE];
NodeElt *tsSEP[TT_SIZE];

static unsigned int ts_hash(const char *str, unsigned int size) {
    unsigned long h = 5381;
    int c;
    while ((c = (unsigned char)*str++))
        h = ((h << 5) + h) + c;
    return (unsigned int)(h % size);
}

/* initialisation() — vide les trois tables*/
void initialisation(void) {
    int i;
    for (i = 0; i < TS_SIZE; i++) tsIDF[i] = NULL;
    for (i = 0; i < TM_SIZE; i++) tsMC [i] = NULL;
    for (i = 0; i < TT_SIZE; i++) tsSEP[i] = NULL;
}

// recherche interne
static NodeIDF *_findIDF(char entite[]) {
    unsigned int idx = ts_hash(entite, TS_SIZE);
    NodeIDF *curr = tsIDF[idx];
    while (curr) {
        if (strcmp(curr->data.name, entite) == 0) return curr;
        curr = curr->next;
    }
    return NULL;
}

/*    inserer() — insertion selon le type de table (y)
   y=0 -> IDF/CONST   y=1 -> mots-clés   y=2 -> séparateurs
 */
void inserer(char entite[], char code[], char type[], float val, int i, int y) {
    (void)i;
    unsigned int idx;

    if (y == 0) {
        idx = ts_hash(entite, TS_SIZE);
        NodeIDF *node = (NodeIDF *)malloc(sizeof(NodeIDF));
        strncpy(node->data.name, entite, 19); node->data.name[19] = '\0';
        strncpy(node->data.code, code,   19); node->data.code[19] = '\0';
        strncpy(node->data.type, type,   19); node->data.type[19] = '\0';
        node->data.val = val;
        node->next = tsIDF[idx];
        tsIDF[idx] = node;
    } else if (y == 1) {
        idx = ts_hash(entite, TM_SIZE);
        NodeElt *node = (NodeElt *)malloc(sizeof(NodeElt));
        strncpy(node->data.name, entite, 19); node->data.name[19] = '\0';
        strncpy(node->data.code, code,   19); node->data.code[19] = '\0';
        strncpy(node->data.type, type,   19); node->data.type[19] = '\0';
        node->next = tsMC[idx];
        tsMC[idx] = node;
    } else if (y == 2) {
        idx = ts_hash(entite, TT_SIZE);
        NodeElt *node = (NodeElt *)malloc(sizeof(NodeElt));
        strncpy(node->data.name, entite, 19); node->data.name[19] = '\0';
        strncpy(node->data.code, code,   19); node->data.code[19] = '\0';
        strcpy(node->data.type, " ");
        node->next = tsSEP[idx];
        tsSEP[idx] = node;
    }
}

int rechercherIDF(char entite[]) {
    return (_findIDF(entite) != NULL) ? 1 : -1;
}

/*   rechercher() — insère si absent*/
void rechercher(char entite[], char code[], char type[], float val, int y) {
    unsigned int idx;

    if (y == 0) {
        if (!_findIDF(entite)) inserer(entite, code, type, val, 0, 0);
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


void afficher(void) {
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

/*  rechercheNonDeclare() — 0=non déclaré (type=" "), 1=déjà déclaré*/
int rechercheNonDeclare(char entite[]) {
    NodeIDF *node = _findIDF(entite);
    if (node != NULL && strcmp(node->data.type, " ") == 0) return 0;
    return 1;
}

void insererType(char entite[], char type[]) {
    NodeIDF *node = _findIDF(entite);
    if (node) strncpy(node->data.type, type, 19);
}

/*  vérifie l'existence d'un mot-clé */
int rechercheBib(char entite[]) {
    unsigned int idx = ts_hash(entite, TM_SIZE);
    NodeElt *curr = tsMC[idx];
    while (curr) {
        if (strcmp(curr->data.name, entite) == 0) return 1;
        curr = curr->next;
    }
    return 0;
}

int DoubleDecBib(char entite[]) {
    unsigned int idx = ts_hash(entite, TM_SIZE);
    NodeElt *curr = tsMC[idx];
    while (curr) {
        if (strcmp(curr->data.name, entite) == 0
            && strcmp(curr->data.type, " ") == 0) return 0;
        curr = curr->next;
    }
    return 1;
}

void insererTypeBib(char entite[]) {
    unsigned int idx = ts_hash(entite, TM_SIZE);
    NodeElt *curr = tsMC[idx];
    while (curr) {
        if (strcmp(curr->data.name, entite) == 0)
            { strcpy(curr->data.type, "BIB"); return; }
        curr = curr->next;
    }
}

// marque un IDF comme constante
void CodeCst(char entite[]) {
    NodeIDF *node = _findIDF(entite);
    if (node) {
        strcpy(node->data.code, "IDF CONSTANT");
        strcpy(node->data.type, "CONSTANT");
    }
}

// enregistre une valeur pour un IDF existant
void SaveValue(char entite[], float val) {
    NodeIDF *node = _findIDF(entite);
    if (node) node->data.val = val;
}

// vérifie si un IDF est une constante
int VerifIdfConst(char entite[]) {
    NodeIDF *node = _findIDF(entite);
    if (node) return (strcmp(node->data.code, "IDF CONSTANT") == 0) ? 1 : 0;
    return 0;
}

// retourne le type d'un IDF ou NULL si non trouvé
char *retournType(char entite[]) {
    NodeIDF *node = _findIDF(entite);
    if (node) return node->data.type;
    return NULL;
}

int CompType(char entite[], char type[]) {
    NodeIDF *node = _findIDF(entite);
    if (node) return (strcmp(node->data.type, type) == 0) ? 1 : 0;
    return 0;
}

// NbrSgnFormat() — compte le nombre de signes de formatage dans une chaîne

int NbrSgnFormat(char chaine[]) {
    int i, compteur = 0;
    int taille = strlen(chaine);
    for (i = 0; i < taille; i++)
        if (chaine[i]==';' || chaine[i]=='%' || chaine[i]=='&' || chaine[i]=='?')
            compteur++;
    return compteur;
}

//i remplit un tableau de compatibilité à partir d'une chaîne de formatage
void insererSignFormat(char chaine[], compatibilite tableau[]) {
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

// vérifie la compatibilité d'un tableau de formatage avec les types des IDF référencés
int verifierCompatibilite(compatibilite tableau[], int nbr) {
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

//
void initialiseTableau(compatibilite tableau[], int taille) {
    int i;
    for (i = 0; i < taille; i++) {
        tableau[i].signFromatage = ' ';
        strcpy(tableau[i].idf, " ");
    }
}
