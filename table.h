#ifndef TABLE_H
#define TABLE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>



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

#define TS_SIZE 64
#define TM_SIZE 32
#define TT_SIZE 32

typedef struct NodeIDF {
    element         data;
    struct NodeIDF *next;
} NodeIDF;

typedef struct NodeElt {
    elt             data;
    struct NodeElt *next;
} NodeElt;

/* Shared tables — defined once in table.c */
extern NodeIDF *tsIDF[TS_SIZE];
extern NodeElt *tsMC [TM_SIZE];
extern NodeElt *tsSEP[TT_SIZE];

/* Function prototypes */
void  initialisation(void);
void  inserer(char entite[], char code[], char type[], float val, int i, int y);
int   rechercherIDF(char entite[]);
void  rechercher(char entite[], char code[], char type[], float val, int y);
void  afficher(void);
int   rechercheNonDeclare(char entite[]);
void  insererType(char entite[], char type[]);
int   rechercheBib(char entite[]);
int   DoubleDecBib(char entite[]);
void  insererTypeBib(char entite[]);
void  CodeCst(char entite[]);
void  SaveValue(char entite[], float val);
int   VerifIdfConst(char entite[]);
char *retournType(char entite[]);
int   CompType(char entite[], char type[]);
int   NbrSgnFormat(char chaine[]);
void  insererSignFormat(char chaine[], compatibilite tableau[]);
int   verifierCompatibilite(compatibilite tableau[], int nbr);
void  initialiseTableau(compatibilite tableau[], int taille);

#endif 
