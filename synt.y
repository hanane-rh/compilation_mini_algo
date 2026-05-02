%{
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include "table.h"
    #include "quad.h"


int yylex();
void yyerror(char *s);
    int nb_ligne = 1;
    int Col = 1;

    /* Variables globales de sauvegarde */
    char sauvType[20];
    char sauvOpr[20];
    int  sauvConstInt  = -99999;
    float sauvConstReal = -99999.0;
    int  qc = 0;

    /* Compteur de labels pour le backpatching */
    int labelCount = 0;

    /* Pile de labels pour le backpatching (if/while/for) */
    #define MAX_LABELS 200
    int labelStack[MAX_LABELS];
    int labelTop = 0;

    /* ---- utilitaires labels ---- */
    char* newLabel() {
        char* lbl = (char*)malloc(20);
        sprintf(lbl, "L%d", labelCount++);
        return lbl;
    }

    int newLabelInt() { return labelCount++; }

    char* labelName(int n) {
        char* lbl = (char*)malloc(20);
        sprintf(lbl, "L%d", n);
        return lbl;
    }

    void pushLabel(int l) { labelStack[labelTop++] = l; }
    int  popLabel()  { return labelStack[--labelTop]; }
    int  topLabel()  { return labelStack[labelTop-1]; }
%}

%union {
    int    entier;
    float  real;
    char   character;
    char*  string;
}

/* ---------- tokens ---------- */
%token mc_program mc_decl mc_enddecl mc_begin mc_end
%token mc_integer mc_float mc_const
%token mc_if mc_else mc_for mc_while
%token mc_read mc_write
%token pvg vg colon aff
%token parnths_ovr parnths_frm acolad_ovr acolad_frm crochet_ovr crochet_frm
%token plus moins etoile slash
%token mc_inf mc_sup mc_eg mc_infe mc_supe neq
%token op_and op_or op_not
%token <string> idf
%token <entier> cst_int
%token <real>   cst_real

/* ---------- types des non-terminaux ---------- */
%type <string> EXPRESSION OPERANDE CONDITION
%type <string> NOM_PROG

/* ---------- priorité des opérateurs ---------- */
%left op_or
%left op_and
%left mc_eg neq
%left mc_inf mc_sup mc_infe mc_supe
%left plus moins
%left etoile slash
%right op_not
%right UMINUS

%start S

%%

/* ======================================================
   Structure globale du programme
   ====================================================== */

S: mc_program NOM_PROG
   mc_decl LIST_DEC mc_enddecl
   mc_begin LIST_INSTRUCTION mc_end
{
    printf("\n======================================\n");
    printf("Programme '%s' correct syntaxiquement.\n", $2);
    printf("======================================\n");
    YYACCEPT;
}
;

NOM_PROG: idf
{
    $$ = $1; //$$ tout la valeur retourne parv nomprog 
    printf("Nom du programme : %s\n", $1);
}
;

/* ======================================================
   Zone de declarations
   ====================================================== */

LIST_DEC:
    LIST_DEC DEC_VAR
    | LIST_DEC DEC_CONST
    | LIST_DEC DEC_TABLEAU
    |
;

/* --- Declaration de variables simples : INTEGER : A, B, C ; --- */
DEC_VAR: TYPE colon LIST_IDF pvg //colon= ":"
{
    strcpy(sauvType, " ");//réinitialise le type après utilisation pour liberer l'espace 
}
;

TYPE: mc_integer { strcpy(sauvType, "INTEGER"); }
    | mc_float   { strcpy(sauvType, "FLOAT");   }
;

LIST_IDF:
    idf
{
    if (rechercheNonDeclare($1) == 0) {
        insererType($1, sauvType);
        /* quadruplet de déclaration */
        quadr("DECL", sauvType, "", $1);//omb3d sahel
    } else {
        printf("Erreur Semantique ligne %d : double declaration de la variable '%s'\n", nb_ligne, $1);
    }
}
| LIST_IDF vg idf
{
    if (rechercheNonDeclare($3) == 0) {
        insererType($3, sauvType);
        quadr("DECL", sauvType, "", $3);
    } else {
        printf("Erreur Semantique ligne %d : double declaration de la variable '%s'\n", nb_ligne, $3);
    }
}
;

/* --- Declaration de tableaux : INTEGER : T[10] ; --- */
DEC_TABLEAU: TYPE colon idf crochet_ovr cst_int crochet_frm pvg
    //       int    :    t      [          5           ]  ;
{
    if ($5 <= 0) {
        printf("Erreur Semantique ligne %d : taille de tableau invalide (<= 0) pour '%s'\n", nb_ligne, $3);
    } else if (rechercheNonDeclare($3) == 0) {
        insererType($3, sauvType);
        char taille_str[20];
        sprintf(taille_str, "%d", $5);
        quadr("BOUNDS", "0", taille_str, $3);
        quadr("ADEC", $3, sauvType, taille_str);
    } else {
        printf("Erreur Semantique ligne %d : double declaration du tableau '%s'\n", nb_ligne, $3);
    }
    strcpy(sauvType, " ");
}
;

/* --- Declaration de constantes : CONST MAX = 100 ; --- */
DEC_CONST:
    mc_const idf aff cst_int pvg
{
    if (rechercheNonDeclare($2) == 0) {
        insererType($2, "INTEGER");
        CodeCst($2);
        char tmp[30];
        sprintf(tmp, "%d", $4);
        SaveValue($2, (float)$4);
        quadr("=", tmp, "", $2);
    } else {
        printf("Erreur Semantique ligne %d : double declaration de la constante '%s'\n", nb_ligne, $2);
    }
}
| mc_const idf aff cst_real pvg
{
    if (rechercheNonDeclare($2) == 0) {
        insererType($2, "FLOAT");
        CodeCst($2);
        char tmp[30];
        sprintf(tmp, "%.4f", $4);
        SaveValue($2, $4);
        quadr("=", tmp, "", $2);
    } else {
        printf("Erreur Semantique ligne %d : double declaration de la constante '%s'\n", nb_ligne, $2);
    }
}
| mc_const idf aff moins cst_int pvg
{
    int val = -$5;
    if (rechercheNonDeclare($2) == 0) {
        insererType($2, "INTEGER");
        CodeCst($2);
        char tmp[30];
        sprintf(tmp, "%d", val);
        SaveValue($2, (float)val);
        quadr("=", tmp, "", $2);
    } else {
        printf("Erreur Semantique ligne %d : double declaration de la constante '%s'\n", nb_ligne, $2);
    }
}
;

/* ======================================================
   Liste d'instructions
   ====================================================== */

LIST_INSTRUCTION:
    INST
    | LIST_INSTRUCTION INST
;

INST:
    INST_AFF     pvg
    | INST_READ  pvg
    | INST_WRITE pvg
    | INST_IF
    | INST_WHILE
    | INST_FOR
;

/* ======================================================
   Affectation  IDF = EXPRESSION ;
   ====================================================== */

INST_AFF: idf aff EXPRESSION 
{
    /* Vérifications sémantiques */
    if (rechercheNonDeclare($1) == 0) {
        printf("Erreur Semantique ligne %d : variable '%s' non declaree\n", nb_ligne, $1);
    } else {
        if (VerifIdfConst($1) == 1) {// on ne peut pas aff a un const 
            printf("Erreur Semantique ligne %d : '%s' est une constante, affectation impossible\n", nb_ligne, $1);
        } else if ((CompType($1,"INTEGER")==0) && (CompType($1,"FLOAT")==0)) {//CompType 1 → si le type est compatible (ou égal) 0 → si le type est différent
            printf("Erreur Semantique ligne %d : incompatibilite de type pour '%s'\n", nb_ligne, $1);
        } else {
            quadr(":=", $3, "", $1);
        }
    }
}
/* Accès tableau : T[i] = EXPRESSION */
| idf crochet_ovr EXPRESSION crochet_frm aff EXPRESSION
{
    if (rechercheNonDeclare($1) == 0) {
        printf("Erreur Semantique ligne %d : tableau '%s' non declare\n", nb_ligne, $1);
    } else {
        char elem[50];
        sprintf(elem, "%s[%s]", $1, $3);
        quadr(":=", $6, "", elem);//elem =t[i]
    }
}
;

/* ======================================================
   READ et WRITE
   ====================================================== */

INST_READ: mc_read parnths_ovr idf parnths_frm
{
    if (rechercheNonDeclare($3) == 0) {
        printf("Erreur Semantique ligne %d : variable '%s' non declaree dans READ\n", nb_ligne, $3);
    } else {
        quadr("READ", "", "", $3);
    }
}
;

INST_WRITE: mc_write parnths_ovr EXPRESSION parnths_frm
{
    quadr("WRITE", "", "", $3);
}
;

/* ======================================================
   IF / IF-ELSE   (backpatching correct)
   ====================================================== */

INST_IF:
/* IF simple */
mc_if parnths_ovr CONDITION parnths_frm
{
    /* BZ : si condition fausse, sauter à end_if */
    int endLbl = newLabelInt();
    pushLabel(endLbl);        //en le stocke dans une pile
    char lbl[20]; sprintf(lbl, "L%d", endLbl);
    quadr("BZ", $3, "", lbl);
}
acolad_ovr LIST_INSTRUCTION acolad_frm
{
    int endLbl = popLabel();
    char lbl[20]; sprintf(lbl, "L%d", endLbl);
    quadr("LABEL", lbl, "", "");
} %prec mc_else

/* IF-ELSE */
| mc_if parnths_ovr CONDITION parnths_frm
{
    int elseLbl = newLabelInt();
    pushLabel(elseLbl);
    char lbl[20]; sprintf(lbl, "L%d", elseLbl);
    quadr("BZ", $3, "", lbl);
}
acolad_ovr LIST_INSTRUCTION acolad_frm
{
    /* saut inconditionnel pour passer le else */
    int endLbl = newLabelInt();
    pushLabel(endLbl);
    char lbl[20]; sprintf(lbl, "L%d", endLbl);
    quadr("BR", "", "", lbl);
    /* placer le label else */
    int elseLbl = labelStack[labelTop-2];
    char elseLblStr[20]; sprintf(elseLblStr, "L%d", elseLbl);
    quadr("LABEL", elseLblStr, "", "");
}
mc_else acolad_ovr LIST_INSTRUCTION acolad_frm
{
    int endLbl = popLabel();
    popLabel(); /* enlever elseLbl */
    char lbl[20]; sprintf(lbl, "L%d", endLbl);
    quadr("LABEL", lbl, "", "");
}
;

/* ======================================================
   WHILE (condition){ instructions }
   ====================================================== */

INST_WHILE:
mc_while
{
    /* label de debut de boucle */
    int startLbl = newLabelInt();
    pushLabel(startLbl);
    char lbl[20]; sprintf(lbl, "L%d", startLbl);
    quadr("LABEL", lbl, "", "");
}
parnths_ovr CONDITION parnths_frm
{
    /* BZ : si condition fausse, sauter à end_while */
    int endLbl = newLabelInt();
    pushLabel(endLbl);
    char lbl[20]; sprintf(lbl, "L%d", endLbl);
    quadr("BZ", $4, "", lbl);
}
acolad_ovr LIST_INSTRUCTION acolad_frm
{
    int endLbl  = popLabel();
    int startLbl = popLabel();
    char startStr[20], endStr[20];
    sprintf(startStr, "L%d", startLbl);
    sprintf(endStr,   "L%d", endLbl);
    quadr("BR", "", "", startStr);
    quadr("LABEL", endStr, "", "");
}
;

/* ======================================================
   FOR (i : debut : pas : fin){ instructions }
   ====================================================== */

INST_FOR:
mc_for parnths_ovr idf colon EXPRESSION colon EXPRESSION colon EXPRESSION parnths_frm
{
    /* Vérifications */
    if (rechercheNonDeclare($3) == 0)
        printf("Erreur Semantique ligne %d : variable de boucle '%s' non declaree\n", nb_ligne, $3);

    /* Initialisation : i = debut */
    quadr(":=", $5, "", $3);

    /* Label début boucle */
    int startLbl = newLabelInt();
    int endLbl   = newLabelInt();
    pushLabel(startLbl);
    pushLabel(endLbl);
    pushLabel(0); /* placeholder pour pas */
    /* sauvegarder les paramètres dans des globaux temporaires */
    /* On génère le label de début */
    char startStr[20]; sprintf(startStr, "L%d", startLbl);
    quadr("LABEL", startStr, "", "");

    /* Condition : i <= fin  (on utilise BG : branch if greater) */
    char* temp = newTemp();
    char endStr[20]; sprintf(endStr, "L%d", endLbl);
    quadr(">", $3, $9, temp);
    quadr("BZ_NOT", temp, "", endStr); /* si i > fin, sortir */

    /* On sauvegarde les paramètres via des vars globales n'est pas élégant
       avec bison, donc on pousse directement les quads */
    /* Mémoriser pas et var pour l'incrément en fin de bloc */
    /* On utilise une astuce : stocker dans des labels spéciaux */
    /* Les instructions du corps seront générées ensuite */
    /* On empile fin et pas pour usage après le corps */

    /* Stocker $3 (var), $7 (pas), $9 (fin) dans des temporaires fixes */
    char forVar[30], forPas[30], forFin[30];
    strcpy(forVar, $3);
    strcpy(forPas, $7);
    strcpy(forFin, $9);

    /* On ne peut pas utiliser de variables C dans les actions entre réductions
       facilement, donc on génère un marqueur de jump fictif qu'on remplira après */
}
acolad_ovr LIST_INSTRUCTION acolad_frm
{
    /* Récupérer les labels */
    popLabel(); /* placeholder */
    int endLbl   = popLabel();
    int startLbl = popLabel();

    char startStr[20], endStr[20];
    sprintf(startStr, "L%d", startLbl);
    sprintf(endStr,   "L%d", endLbl);

    /* Incrément : i = i + pas   — on ne peut pas facilement récupérer
       $3/$7/$9 ici car ce sont des $N d'une règle antérieure.
       Solution: on génère via les temporaires $3 $7 qui sont des strings. */
    /* NOTE: dans bison, $3 etc. dans l'action finale d'une règle longue 
       référencent les symboles de la règle entière. */
    /* $3=idf, $5=debut, $7=pas, $9=fin */
    char* incTemp = newTemp();
    quadr("+", $3, $7, incTemp);
    quadr(":=", incTemp, "", $3);
    quadr("BR", "", "", startStr);
    quadr("LABEL", endStr, "", "");
}
;

/* ======================================================
   Conditions
   ====================================================== */

CONDITION:
    EXPRESSION mc_inf  EXPRESSION
{
    char* t = newTemp();
    quadr("<", $1, $3, t);
    $$ = t;
}
| EXPRESSION mc_sup  EXPRESSION
{
    char* t = newTemp();
    quadr(">", $1, $3, t);
    $$ = t;
}
| EXPRESSION mc_infe EXPRESSION
{
    char* t = newTemp();
    quadr("<=", $1, $3, t);
    $$ = t;
}
| EXPRESSION mc_supe EXPRESSION
{
    char* t = newTemp();
    quadr(">=", $1, $3, t);
    $$ = t;
}
| EXPRESSION mc_eg   EXPRESSION
{
    char* t = newTemp();
    quadr("==", $1, $3, t);
    $$ = t;
}
| EXPRESSION neq     EXPRESSION
{
    char* t = newTemp();
    quadr("!=", $1, $3, t);
    $$ = t;
}
| CONDITION op_and CONDITION
{
    char* t = newTemp();
    quadr("&&", $1, $3, t);
    $$ = t;
}
| CONDITION op_or  CONDITION
{
    char* t = newTemp();
    quadr("||", $1, $3, t);
    $$ = t;
}
| op_not CONDITION
{
    char* t = newTemp();
    quadr("!", $2, "", t);
    $$ = t;
}
| parnths_ovr CONDITION parnths_frm
{
    $$ = $2;
}
;

/* ======================================================
   Expressions arithmétiques
   ====================================================== */

EXPRESSION:
    EXPRESSION plus   EXPRESSION
{
    /* Vérif division par zéro n'est pas applicable ici */
    char* t = newTemp();
    quadr("+", $1, $3, t);
    $$ = t;
}
| EXPRESSION moins  EXPRESSION
{
    char* t = newTemp();
    quadr("-", $1, $3, t);
    $$ = t;
}
| EXPRESSION etoile EXPRESSION
{
    char* t = newTemp();
    quadr("*", $1, $3, t);
    $$ = t;
}
| EXPRESSION slash  EXPRESSION
{
    /* vérification division par zéro */
    if (strcmp($3, "0") == 0 || strcmp($3, "0.0000") == 0) {
        printf("Erreur Semantique ligne %d : division par zero !\n", nb_ligne);
    }
    char* t = newTemp();
    quadr("/", $1, $3, t);
    $$ = t;
}
| moins EXPRESSION %prec UMINUS
{
    char* t = newTemp();
    quadr("NEG", $2, "", t);
    $$ = t;
}
| parnths_ovr EXPRESSION parnths_frm
{
    $$ = $2;
}
| OPERANDE
{
    $$ = $1;
}
;

OPERANDE:
    idf
{
    if (rechercheNonDeclare($1) == 0)
        printf("Erreur Semantique ligne %d : variable '%s' non declaree\n", nb_ligne, $1);
    $$ = $1;
}
/* Accès tableau T[i] ou T[5] */
| idf crochet_ovr EXPRESSION crochet_frm
{
    if (rechercheNonDeclare($1) == 0)
        printf("Erreur Semantique ligne %d : tableau '%s' non declare\n", nb_ligne, $1);
    char* t = newTemp();
    char elem[50];
    sprintf(elem, "%s[%s]", $1, $3);
    quadr("LOAD", elem, "", t);
    $$ = t;
}
| cst_int
{
    char buf[30];
    sprintf(buf, "%d", $1);
    sauvConstInt = $1;
    $$ = strdup(buf);
}
| cst_real
{
    char buf[30];
    sprintf(buf, "%.4f", $1);
    sauvConstReal = $1;
    $$ = strdup(buf);
}
;

%%

/* ======================================================
   Main
   ====================================================== */
int main(int argc, char** argv)
{
    if (argc > 1) {
        FILE* f = fopen(argv[1], "r");
        if (!f) { perror("Fichier introuvable"); return 1; }
        extern FILE* yyin;
        yyin = f;
    }

    initialisation();
    init_hash_table();   
    yyparse();

    printf("\n");
    afficher();
    printf("\n");
    print_quad();
 
    return 0;
}

int yyerror(char* msg)
{
    printf("Erreur Syntaxique ligne %d col %d : %s\n", nb_ligne, Col, msg);
    return 0;
}
