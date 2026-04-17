%{
    #include "synt.tab.h"
    #include "table.h"
    #include "quad.h"
    extern int nb_ligne;
    extern int Col;
    extern YYSTYPE yylval;//variable utilisée pour envoyer des valeurs au parser (Yacc/Bison)
%}

lettre      [a-zA-Z]
chiffre     [0-9]
IDF         [a-zA-Z][a-zA-Z0-9_]{0,7}
IDF_LONG    [a-zA-Z][a-zA-Z0-9_]{8,}
cst_int     {chiffre}+
cst_real    {chiffre}+\.{chiffre}+
commentaire_ligne   "//"[^\n]*
commentaire_bloc    "/*"([^*]|\*+[^*/])*\*+"/"

%%

{commentaire_ligne}  { /* ignorer commentaire ligne */ }
{commentaire_bloc}   {
    char *str = yytext; //ptr pointe vers le premier saut de ligne trouvé dans str(str c'est tout le commentaire)
    char *ptr = strchr(str, '\n');
    while (ptr != NULL) {
        nb_ligne++;
        ptr = strchr(ptr+1, '\n');
    }
}

PROGRAM     { rechercher(yytext,"Mot cle"," ",0,1);//vien de table.h
              printf("Token reconnu: %s\n", yytext);
              Col += strlen(yytext);
              return mc_program; }

DECL        { rechercher(yytext,"Mot cle"," ",0,1);//flag selon l'implimentation 
              printf("Token reconnu: %s\n", yytext);
              Col += strlen(yytext);//lenght
              return mc_decl; }

ENDDECL     { rechercher(yytext,"Mot cle"," ",0,1);
              printf("Token reconnu: %s\n", yytext);
              Col += strlen(yytext);
              return mc_enddecl; }

BEGIN       { rechercher(yytext,"Mot cle"," ",0,1);
              printf("Token reconnu: %s\n", yytext);
              Col += strlen(yytext);
              return mc_begin; }

END         { rechercher(yytext,"Mot cle"," ",0,1);
              printf("Token reconnu: %s\n", yytext);
              Col += strlen(yytext);
              return mc_end; }

INTEGER     { rechercher(yytext,"Mot cle"," ",0,1);
              printf("Token reconnu: %s\n", yytext);
              Col += strlen(yytext);
              return mc_integer; }

FLOAT       { rechercher(yytext,"Mot cle"," ",0,1);
              printf("Token reconnu: %s\n", yytext);
              Col += strlen(yytext);
              return mc_float; }

CONST       { rechercher(yytext,"Mot cle"," ",0,1);
              printf("Token reconnu: %s\n", yytext);
              Col += strlen(yytext);
              return mc_const; }

IF          { rechercher(yytext,"Mot cle"," ",0,1);
              printf("Token reconnu: %s\n", yytext);
              Col += strlen(yytext);
              return mc_if; }

ELSE        { rechercher(yytext,"Mot cle"," ",0,1);
              printf("Token reconnu: %s\n", yytext);
              Col += strlen(yytext);
              return mc_else; }

FOR         { rechercher(yytext,"Mot cle"," ",0,1);
              printf("Token reconnu: %s\n", yytext);
              Col += strlen(yytext);
              return mc_for; }

WHILE       { rechercher(yytext,"Mot cle"," ",0,1);
              printf("Token reconnu: %s\n", yytext);
              Col += strlen(yytext);
              return mc_while; }

READ        { rechercher(yytext,"Mot cle"," ",0,1);
              printf("Token reconnu: %s\n", yytext);
              Col += strlen(yytext);
              return mc_read; }

WRITE       { rechercher(yytext,"Mot cle"," ",0,1);
              printf("Token reconnu: %s\n", yytext);
              Col += strlen(yytext);
              return mc_write; }

"("         { Col += strlen(yytext); 
             rechercher(yytext,"Separateur",0,0,2);
             return parnths_ovr; }
")"         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return parnths_frm; }
"{"         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return acolad_ovr; }
"}"         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return acolad_frm; }
"["         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return crochet_ovr; }
"]"         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return crochet_frm; }
";"         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return pvg; }
","         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return vg; }
":"         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return colon; }
"="         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return aff; }
"+"         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return plus; }
"-"         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return moins; }
"*"         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return etoile; }
"/"         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return slash; }
"<="        { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return mc_infe; }
">="        { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return mc_supe; }
"=="        { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return mc_eg; }
"!="        { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return neq; }
"<"         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return mc_inf; }
">"         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return mc_sup; }
"&&"        { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return op_and; }
"||"        { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return op_or; }
"!"         { Col += strlen(yytext); rechercher(yytext,"Separateur",0,0,2); return op_not; }

"("[+-]{chiffre}+\.{chiffre}+")"  {
    /* constante réelle signée entre parenthèses: (+3.14) ou (-2.7) */
    char val_str[50];
    strncpy(val_str, yytext+1, strlen(yytext)-2);//yytext+1 pour eliminer le 1er ( , et   strlen(yytext)-2 pour size -2 et eliminer ( )
    val_str[strlen(yytext)-2] = '\0';
    yylval.real = atof(val_str);
    printf("Token reconnu: cst_real signee %s\n", yytext);
    rechercher(val_str,"CONSTANT","FLOAT",atof(val_str),0);
    Col += strlen(yytext);
    return cst_real;
}

"("[+-]{chiffre}+")"  {
    /* constante entière signée entre parenthèses: (+5) ou (-3) */
    char val_str[50];
    strncpy(val_str, yytext+1, strlen(yytext)-2);
    val_str[strlen(yytext)-2] = '\0';
    yylval.entier = atoi(val_str);
    printf("Token reconnu: cst_int signee %s\n", yytext);

    /* vérification intervalle INTEGER */
    int v = atoi(val_str);
    if (v < -32768 || v > 32767)
        printf("\nErreur Lexicale ligne %d col %d: constante INTEGER hors intervalle [-32768,32767]: %d\n", nb_ligne, Col, v);
    rechercher(val_str,"CONSTANT","INTEGER",(float)v,0);
    Col += strlen(yytext);
    return cst_int;
}

{cst_real}  {
    yylval.real = atof(yytext);
    printf("Token reconnu: cst_real %s\n", yytext);
    rechercher(yytext,"CONSTANT","FLOAT",atof(yytext),0);
    Col += strlen(yytext);
    return cst_real;
}

{cst_int}   {
    yylval.entier = atoi(yytext);
    printf("Token reconnu: cst_int %s\n", yytext);
    int v = atoi(yytext);
    if (v < -32768 || v > 32767)
        printf("\nErreur Lexicale ligne %d col %d: constante INTEGER hors intervalle [-32768,32767]: %d\n", nb_ligne, Col, v);
    rechercher(yytext,"CONSTANT","INTEGER",(float)v,0);
    Col += strlen(yytext);
    return cst_int;
}

{IDF_LONG}  {
    printf("\nErreur Lexicale ligne %d col %d: identificateur trop long (max 8 car): %s\n", nb_ligne, Col, yytext);
    /* on tronque à 8 et on retourne quand même un idf */
    char tronque[9];
    strncpy(tronque, yytext, 8);
    tronque[8] = '\0';
    yylval.string = strdup(tronque);/*strdup = string duplicate (copie de chaîne)
     Elle :alloue de la mémoire+copie le texte dedans+retourne un nouveau pointeur*/
    rechercher(tronque,"IDF"," ",0,0);
    Col += strlen(yytext);
    return idf;
}

{IDF}       {
    yylval.string = strdup(yytext);
    printf("Token reconnu: idf %s\n", yytext);
    rechercher(yytext,"IDF"," ",0,0);
    Col += strlen(yytext);
    return idf;
}

[ \t\r]+    { Col += strlen(yytext); }
\n          { Col = 1; nb_ligne++; }

.           { printf("\nErreur Lexicale ligne %d col %d: caractere non reconnu '%s'\n", nb_ligne, Col, yytext);
              Col++; }

%%

int yywrap() { return 1; }//sert à dire à l’analyseur lexical quand arrêter la lecture.
