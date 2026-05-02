
/* A Bison parser, made by GNU Bison 2.4.1.  */

/* Skeleton implementation for Bison's Yacc-like parsers in C
   
      Copyright (C) 1984, 1989, 1990, 2000, 2001, 2002, 2003, 2004, 2005, 2006
   Free Software Foundation, Inc.
   
   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.
   
   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.
   
   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <http://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.
   
   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output.  */
#define YYBISON 1

/* Bison version.  */
#define YYBISON_VERSION "2.4.1"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1

/* Using locations.  */
#define YYLSP_NEEDED 0



/* Copy the first part of user declarations.  */

/* Line 189 of yacc.c  */
#line 1 "synt.y"

    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include "table.h"
    #include "quad.h"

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


/* Line 189 of yacc.c  */
#line 119 "synt.tab.c"

/* Enabling traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 0
#endif

/* Enabling the token table.  */
#ifndef YYTOKEN_TABLE
# define YYTOKEN_TABLE 0
#endif


/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     mc_program = 258,
     mc_decl = 259,
     mc_enddecl = 260,
     mc_begin = 261,
     mc_end = 262,
     mc_integer = 263,
     mc_float = 264,
     mc_const = 265,
     mc_if = 266,
     mc_else = 267,
     mc_for = 268,
     mc_while = 269,
     mc_read = 270,
     mc_write = 271,
     pvg = 272,
     vg = 273,
     colon = 274,
     aff = 275,
     parnths_ovr = 276,
     parnths_frm = 277,
     acolad_ovr = 278,
     acolad_frm = 279,
     crochet_ovr = 280,
     crochet_frm = 281,
     plus = 282,
     moins = 283,
     etoile = 284,
     slash = 285,
     mc_inf = 286,
     mc_sup = 287,
     mc_eg = 288,
     mc_infe = 289,
     mc_supe = 290,
     neq = 291,
     op_and = 292,
     op_or = 293,
     op_not = 294,
     idf = 295,
     cst_int = 296,
     cst_real = 297,
     UMINUS = 298
   };
#endif



#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef union YYSTYPE
{

/* Line 214 of yacc.c  */
#line 46 "synt.y"

    int    entier;
    float  real;
    char   character;
    char*  string;



/* Line 214 of yacc.c  */
#line 207 "synt.tab.c"
} YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
#endif


/* Copy the second part of user declarations.  */


/* Line 264 of yacc.c  */
#line 219 "synt.tab.c"

#ifdef short
# undef short
#endif

#ifdef YYTYPE_UINT8
typedef YYTYPE_UINT8 yytype_uint8;
#else
typedef unsigned char yytype_uint8;
#endif

#ifdef YYTYPE_INT8
typedef YYTYPE_INT8 yytype_int8;
#elif (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
typedef signed char yytype_int8;
#else
typedef short int yytype_int8;
#endif

#ifdef YYTYPE_UINT16
typedef YYTYPE_UINT16 yytype_uint16;
#else
typedef unsigned short int yytype_uint16;
#endif

#ifdef YYTYPE_INT16
typedef YYTYPE_INT16 yytype_int16;
#else
typedef short int yytype_int16;
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif ! defined YYSIZE_T && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned int
# endif
#endif

#define YYSIZE_MAXIMUM ((YYSIZE_T) -1)

#ifndef YY_
# if YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(msgid) dgettext ("bison-runtime", msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(msgid) msgid
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(e) ((void) (e))
#else
# define YYUSE(e) /* empty */
#endif

/* Identity function, used to suppress warnings about constant conditions.  */
#ifndef lint
# define YYID(n) (n)
#else
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static int
YYID (int yyi)
#else
static int
YYID (yyi)
    int yyi;
#endif
{
  return yyi;
}
#endif

#if ! defined yyoverflow || YYERROR_VERBOSE

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#     ifndef _STDLIB_H
#      define _STDLIB_H 1
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's `empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (YYID (0))
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined _STDLIB_H \
       && ! ((defined YYMALLOC || defined malloc) \
	     && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef _STDLIB_H
#    define _STDLIB_H 1
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* ! defined yyoverflow || YYERROR_VERBOSE */


#if (! defined yyoverflow \
     && (! defined __cplusplus \
	 || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yytype_int16 yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (sizeof (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (sizeof (yytype_int16) + sizeof (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

/* Copy COUNT objects from FROM to TO.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(To, From, Count) \
      __builtin_memcpy (To, From, (Count) * sizeof (*(From)))
#  else
#   define YYCOPY(To, From, Count)		\
      do					\
	{					\
	  YYSIZE_T yyi;				\
	  for (yyi = 0; yyi < (Count); yyi++)	\
	    (To)[yyi] = (From)[yyi];		\
	}					\
      while (YYID (0))
#  endif
# endif

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)				\
    do									\
      {									\
	YYSIZE_T yynewbytes;						\
	YYCOPY (&yyptr->Stack_alloc, Stack, yysize);			\
	Stack = &yyptr->Stack_alloc;					\
	yynewbytes = yystacksize * sizeof (*Stack) + YYSTACK_GAP_MAXIMUM; \
	yyptr += yynewbytes / sizeof (*yyptr);				\
      }									\
    while (YYID (0))

#endif

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  5
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   217

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  44
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  26
/* YYNRULES -- Number of rules.  */
#define YYNRULES  59
/* YYNRULES -- Number of states.  */
#define YYNSTATES  148

/* YYTRANSLATE(YYLEX) -- Bison symbol number corresponding to YYLEX.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   298

#define YYTRANSLATE(YYX)						\
  ((unsigned int) (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[YYLEX] -- Bison symbol number corresponding to YYLEX.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43
};

#if YYDEBUG
/* YYPRHS[YYN] -- Index of the first RHS symbol of rule number YYN in
   YYRHS.  */
static const yytype_uint8 yyprhs[] =
{
       0,     0,     3,    12,    14,    17,    20,    23,    24,    29,
      31,    33,    35,    39,    47,    53,    59,    66,    68,    71,
      74,    77,    80,    82,    84,    86,    90,    97,   102,   107,
     108,   117,   118,   119,   133,   134,   135,   145,   146,   161,
     165,   169,   173,   177,   181,   185,   189,   193,   196,   200,
     204,   208,   212,   216,   219,   223,   225,   227,   232,   234
};

/* YYRHS -- A `-1'-separated list of the rules' RHS.  */
static const yytype_int8 yyrhs[] =
{
      45,     0,    -1,     3,    46,     4,    47,     5,     6,    53,
       7,    -1,    40,    -1,    47,    48,    -1,    47,    52,    -1,
      47,    51,    -1,    -1,    49,    19,    50,    17,    -1,     8,
      -1,     9,    -1,    40,    -1,    50,    18,    40,    -1,    49,
      19,    40,    25,    41,    26,    17,    -1,    10,    40,    20,
      41,    17,    -1,    10,    40,    20,    42,    17,    -1,    10,
      40,    20,    28,    41,    17,    -1,    54,    -1,    53,    54,
      -1,    55,    17,    -1,    56,    17,    -1,    57,    17,    -1,
      58,    -1,    62,    -1,    65,    -1,    40,    20,    68,    -1,
      40,    25,    68,    26,    20,    68,    -1,    15,    21,    40,
      22,    -1,    16,    21,    68,    22,    -1,    -1,    11,    21,
      67,    22,    59,    23,    53,    24,    -1,    -1,    -1,    11,
      21,    67,    22,    60,    23,    53,    24,    61,    12,    23,
      53,    24,    -1,    -1,    -1,    14,    63,    21,    67,    22,
      64,    23,    53,    24,    -1,    -1,    13,    21,    40,    19,
      68,    19,    68,    19,    68,    22,    66,    23,    53,    24,
      -1,    68,    31,    68,    -1,    68,    32,    68,    -1,    68,
      34,    68,    -1,    68,    35,    68,    -1,    68,    33,    68,
      -1,    68,    36,    68,    -1,    67,    37,    67,    -1,    67,
      38,    67,    -1,    39,    67,    -1,    21,    67,    22,    -1,
      68,    27,    68,    -1,    68,    28,    68,    -1,    68,    29,
      68,    -1,    68,    30,    68,    -1,    28,    68,    -1,    21,
      68,    22,    -1,    69,    -1,    40,    -1,    40,    25,    68,
      26,    -1,    41,    -1,    42,    -1
};

/* YYRLINE[YYN] -- source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,    89,    89,   100,   112,   113,   114,   115,   119,   125,
     126,   130,   140,   152,   172,   185,   198,   219,   220,   224,
     225,   226,   227,   228,   229,   236,   252,   268,   278,   291,
     290,   307,   314,   306,   340,   348,   339,   373,   372,   444,
     450,   456,   462,   468,   474,   480,   486,   492,   498,   509,
     516,   522,   528,   538,   544,   548,   555,   562,   572,   579
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || YYTOKEN_TABLE
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "mc_program", "mc_decl", "mc_enddecl",
  "mc_begin", "mc_end", "mc_integer", "mc_float", "mc_const", "mc_if",
  "mc_else", "mc_for", "mc_while", "mc_read", "mc_write", "pvg", "vg",
  "colon", "aff", "parnths_ovr", "parnths_frm", "acolad_ovr", "acolad_frm",
  "crochet_ovr", "crochet_frm", "plus", "moins", "etoile", "slash",
  "mc_inf", "mc_sup", "mc_eg", "mc_infe", "mc_supe", "neq", "op_and",
  "op_or", "op_not", "idf", "cst_int", "cst_real", "UMINUS", "$accept",
  "S", "NOM_PROG", "LIST_DEC", "DEC_VAR", "TYPE", "LIST_IDF",
  "DEC_TABLEAU", "DEC_CONST", "LIST_INSTRUCTION", "INST", "INST_AFF",
  "INST_READ", "INST_WRITE", "INST_IF", "$@1", "$@2", "$@3", "INST_WHILE",
  "$@4", "$@5", "INST_FOR", "$@6", "CONDITION", "EXPRESSION", "OPERANDE", 0
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[YYLEX-NUM] -- Internal token number corresponding to
   token YYLEX-NUM.  */
static const yytype_uint16 yytoknum[] =
{
       0,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,   283,   284,
     285,   286,   287,   288,   289,   290,   291,   292,   293,   294,
     295,   296,   297,   298
};
# endif

/* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,    44,    45,    46,    47,    47,    47,    47,    48,    49,
      49,    50,    50,    51,    52,    52,    52,    53,    53,    54,
      54,    54,    54,    54,    54,    55,    55,    56,    57,    59,
      58,    60,    61,    58,    63,    64,    62,    66,    65,    67,
      67,    67,    67,    67,    67,    67,    67,    67,    67,    68,
      68,    68,    68,    68,    68,    68,    69,    69,    69,    69
};

/* YYR2[YYN] -- Number of symbols composing right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     8,     1,     2,     2,     2,     0,     4,     1,
       1,     1,     3,     7,     5,     5,     6,     1,     2,     2,
       2,     2,     1,     1,     1,     3,     6,     4,     4,     0,
       8,     0,     0,    13,     0,     0,     9,     0,    14,     3,
       3,     3,     3,     3,     3,     3,     3,     2,     3,     3,
       3,     3,     3,     2,     3,     1,     1,     4,     1,     1
};

/* YYDEFACT[STATE-NAME] -- Default rule to reduce with in state
   STATE-NUM when YYTABLE doesn't specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,     0,     3,     0,     1,     7,     0,     0,     9,
      10,     0,     4,     0,     6,     5,     0,     0,     0,     0,
       0,    34,     0,     0,     0,     0,    17,     0,     0,     0,
      22,    23,    24,     0,    11,     0,     0,     0,     0,     0,
       0,     0,     0,     2,    18,    19,    20,    21,     0,     0,
       0,     0,     8,     0,     0,     0,     0,    56,    58,    59,
       0,     0,    55,     0,     0,     0,     0,     0,    25,     0,
       0,    14,    15,     0,    12,     0,     0,    53,    47,     0,
      29,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    27,     0,    28,     0,    16,
       0,    48,    54,     0,     0,     0,    45,    46,    49,    50,
      51,    52,    39,    40,    43,    41,    42,    44,     0,    35,
       0,    13,    57,     0,     0,     0,     0,    26,     0,     0,
       0,     0,    30,    32,     0,     0,     0,     0,    36,     0,
      37,     0,     0,     0,     0,    33,     0,    38
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     2,     4,     7,    12,    13,    35,    14,    15,    25,
      26,    27,    28,    29,    30,   104,   105,   136,    31,    38,
     126,    32,   142,    60,    61,    62
};

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
#define YYPACT_NINF -53
static const yytype_int16 yypact[] =
{
       3,   -22,    36,   -53,    53,   -53,   -53,    33,    72,   -53,
     -53,    34,   -53,    61,   -53,   -53,   113,    73,    62,    80,
      87,   -53,    96,    99,    48,    -3,   -53,   102,   130,   131,
     -53,   -53,   -53,    -9,   105,    59,   104,   110,   154,   111,
      42,    42,    42,   -53,   -53,   -53,   -53,   -53,   135,   160,
     184,   162,   -53,   164,   104,    42,   104,   177,   -53,   -53,
     -17,   137,   -53,   133,   104,   183,    42,   152,   161,   107,
     189,   -53,   -53,   181,   -53,    68,   127,   -53,   -53,    42,
     -53,   104,   104,    42,    42,    42,    42,    42,    42,    42,
      42,    42,    42,    42,    78,   -53,   156,   -53,   188,   -53,
     192,   -53,   -53,   170,   187,   190,   -53,   174,    58,    58,
     -53,   -53,   161,   161,   161,   161,   161,   161,    -5,   -53,
      42,   -53,   -53,   113,   113,    42,   191,   161,    15,    45,
     112,   113,   -53,   -53,    42,    51,   200,   165,   -53,   193,
     -53,   113,   194,    83,   113,   -53,    98,   -53
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -53,   -53,   -53,   -53,   -53,   -53,   -53,   -53,   -53,   -52,
     -25,   -53,   -53,   -53,   -53,   -53,   -53,   -53,   -53,   -53,
     -53,   -53,   -53,   -47,   -39,   -53
};

/* YYTABLE[YYPACT[STATE-NUM]].  What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule which
   number is the opposite.  If zero, do what YYDEFACT says.
   If YYTABLE_NINF, syntax error.  */
#define YYTABLE_NINF -1
static const yytype_uint8 yytable[] =
{
      44,    67,    68,    69,    43,    80,     1,    75,    19,    78,
      20,    21,    22,    23,   125,    76,    77,    94,     3,    48,
      81,    82,    83,    84,    85,    86,    19,    96,    20,    21,
      22,    23,    49,    50,   106,   107,     5,    24,     8,   132,
     103,     9,    10,    11,   108,   109,   110,   111,   112,   113,
     114,   115,   116,   117,   118,    24,    19,     6,    20,    21,
      22,    23,    19,    66,    20,    21,    22,    23,    41,   133,
      55,   128,   129,    42,    17,   138,    52,    53,    16,   135,
      18,   127,    57,    58,    59,    24,   130,    85,    86,   143,
     101,    24,   146,    33,    19,   137,    20,    21,    22,    23,
     119,    36,    34,    44,    44,    81,    82,   145,    37,    19,
      44,    20,    21,    22,    23,    81,    82,    39,    44,    45,
      40,    44,   147,    24,    19,    54,    20,    21,    22,    23,
      51,   134,    55,    98,    83,    84,    85,    86,    24,    83,
      84,    85,    86,    56,    57,    58,    59,    46,    47,   102,
      63,    65,    93,    24,    83,    84,    85,    86,    87,    88,
      89,    90,    91,    92,    83,    84,    85,    86,    87,    88,
      89,    90,    91,    92,    97,    64,    70,    71,   102,    83,
      84,    85,    86,    83,    84,    85,    86,   140,    83,    84,
      85,    86,    83,    84,    85,    86,   122,    83,    84,    85,
      86,    72,    79,    73,    74,    95,    99,   100,   120,   121,
     123,    81,   139,   124,   131,     0,   141,   144
};

static const yytype_int16 yycheck[] =
{
      25,    40,    41,    42,     7,    22,     3,    54,    11,    56,
      13,    14,    15,    16,    19,    54,    55,    64,    40,    28,
      37,    38,    27,    28,    29,    30,    11,    66,    13,    14,
      15,    16,    41,    42,    81,    82,     0,    40,     5,    24,
      79,     8,     9,    10,    83,    84,    85,    86,    87,    88,
      89,    90,    91,    92,    93,    40,    11,     4,    13,    14,
      15,    16,    11,    21,    13,    14,    15,    16,    20,    24,
      28,   123,   124,    25,    40,    24,    17,    18,     6,   131,
      19,   120,    40,    41,    42,    40,   125,    29,    30,   141,
      22,    40,   144,    20,    11,   134,    13,    14,    15,    16,
      22,    21,    40,   128,   129,    37,    38,    24,    21,    11,
     135,    13,    14,    15,    16,    37,    38,    21,   143,    17,
      21,   146,    24,    40,    11,    21,    13,    14,    15,    16,
      25,    19,    28,    26,    27,    28,    29,    30,    40,    27,
      28,    29,    30,    39,    40,    41,    42,    17,    17,    22,
      40,    40,    19,    40,    27,    28,    29,    30,    31,    32,
      33,    34,    35,    36,    27,    28,    29,    30,    31,    32,
      33,    34,    35,    36,    22,    21,    41,    17,    22,    27,
      28,    29,    30,    27,    28,    29,    30,    22,    27,    28,
      29,    30,    27,    28,    29,    30,    26,    27,    28,    29,
      30,    17,    25,    41,    40,    22,    17,    26,    20,    17,
      23,    37,    12,    23,    23,    -1,    23,    23
};

/* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
   symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     3,    45,    40,    46,     0,     4,    47,     5,     8,
       9,    10,    48,    49,    51,    52,     6,    40,    19,    11,
      13,    14,    15,    16,    40,    53,    54,    55,    56,    57,
      58,    62,    65,    20,    40,    50,    21,    21,    63,    21,
      21,    20,    25,     7,    54,    17,    17,    17,    28,    41,
      42,    25,    17,    18,    21,    28,    39,    40,    41,    42,
      67,    68,    69,    40,    21,    40,    21,    68,    68,    68,
      41,    17,    17,    41,    40,    67,    68,    68,    67,    25,
      22,    37,    38,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    36,    19,    67,    22,    68,    22,    26,    17,
      26,    22,    22,    68,    59,    60,    67,    67,    68,    68,
      68,    68,    68,    68,    68,    68,    68,    68,    68,    22,
      20,    17,    26,    23,    23,    19,    64,    68,    53,    53,
      68,    23,    24,    24,    19,    53,    61,    68,    24,    12,
      22,    23,    66,    53,    23,    24,    53,    24
};

#define yyerrok		(yyerrstatus = 0)
#define yyclearin	(yychar = YYEMPTY)
#define YYEMPTY		(-2)
#define YYEOF		0

#define YYACCEPT	goto yyacceptlab
#define YYABORT		goto yyabortlab
#define YYERROR		goto yyerrorlab


/* Like YYERROR except do call yyerror.  This remains here temporarily
   to ease the transition to the new meaning of YYERROR, for GCC.
   Once GCC version 2 has supplanted version 1, this can go.  */

#define YYFAIL		goto yyerrlab

#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)					\
do								\
  if (yychar == YYEMPTY && yylen == 1)				\
    {								\
      yychar = (Token);						\
      yylval = (Value);						\
      yytoken = YYTRANSLATE (yychar);				\
      YYPOPSTACK (1);						\
      goto yybackup;						\
    }								\
  else								\
    {								\
      yyerror (YY_("syntax error: cannot back up")); \
      YYERROR;							\
    }								\
while (YYID (0))


#define YYTERROR	1
#define YYERRCODE	256


/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#define YYRHSLOC(Rhs, K) ((Rhs)[K])
#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)				\
    do									\
      if (YYID (N))                                                    \
	{								\
	  (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;	\
	  (Current).first_column = YYRHSLOC (Rhs, 1).first_column;	\
	  (Current).last_line    = YYRHSLOC (Rhs, N).last_line;		\
	  (Current).last_column  = YYRHSLOC (Rhs, N).last_column;	\
	}								\
      else								\
	{								\
	  (Current).first_line   = (Current).last_line   =		\
	    YYRHSLOC (Rhs, 0).last_line;				\
	  (Current).first_column = (Current).last_column =		\
	    YYRHSLOC (Rhs, 0).last_column;				\
	}								\
    while (YYID (0))
#endif


/* YY_LOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

#ifndef YY_LOCATION_PRINT
# if YYLTYPE_IS_TRIVIAL
#  define YY_LOCATION_PRINT(File, Loc)			\
     fprintf (File, "%d.%d-%d.%d",			\
	      (Loc).first_line, (Loc).first_column,	\
	      (Loc).last_line,  (Loc).last_column)
# else
#  define YY_LOCATION_PRINT(File, Loc) ((void) 0)
# endif
#endif


/* YYLEX -- calling `yylex' with the right arguments.  */

#ifdef YYLEX_PARAM
# define YYLEX yylex (YYLEX_PARAM)
#else
# define YYLEX yylex ()
#endif

/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)			\
do {						\
  if (yydebug)					\
    YYFPRINTF Args;				\
} while (YYID (0))

# define YY_SYMBOL_PRINT(Title, Type, Value, Location)			  \
do {									  \
  if (yydebug)								  \
    {									  \
      YYFPRINTF (stderr, "%s ", Title);					  \
      yy_symbol_print (stderr,						  \
		  Type, Value); \
      YYFPRINTF (stderr, "\n");						  \
    }									  \
} while (YYID (0))


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_value_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_value_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (!yyvaluep)
    return;
# ifdef YYPRINT
  if (yytype < YYNTOKENS)
    YYPRINT (yyoutput, yytoknum[yytype], *yyvaluep);
# else
  YYUSE (yyoutput);
# endif
  switch (yytype)
    {
      default:
	break;
    }
}


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (yytype < YYNTOKENS)
    YYFPRINTF (yyoutput, "token %s (", yytname[yytype]);
  else
    YYFPRINTF (yyoutput, "nterm %s (", yytname[yytype]);

  yy_symbol_value_print (yyoutput, yytype, yyvaluep);
  YYFPRINTF (yyoutput, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_stack_print (yytype_int16 *yybottom, yytype_int16 *yytop)
#else
static void
yy_stack_print (yybottom, yytop)
    yytype_int16 *yybottom;
    yytype_int16 *yytop;
#endif
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)				\
do {								\
  if (yydebug)							\
    yy_stack_print ((Bottom), (Top));				\
} while (YYID (0))


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_reduce_print (YYSTYPE *yyvsp, int yyrule)
#else
static void
yy_reduce_print (yyvsp, yyrule)
    YYSTYPE *yyvsp;
    int yyrule;
#endif
{
  int yynrhs = yyr2[yyrule];
  int yyi;
  unsigned long int yylno = yyrline[yyrule];
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %lu):\n",
	     yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr, yyrhs[yyprhs[yyrule] + yyi],
		       &(yyvsp[(yyi + 1) - (yynrhs)])
		       		       );
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)		\
do {					\
  if (yydebug)				\
    yy_reduce_print (yyvsp, Rule); \
} while (YYID (0))

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args)
# define YY_SYMBOL_PRINT(Title, Type, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef	YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif



#if YYERROR_VERBOSE

# ifndef yystrlen
#  if defined __GLIBC__ && defined _STRING_H
#   define yystrlen strlen
#  else
/* Return the length of YYSTR.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static YYSIZE_T
yystrlen (const char *yystr)
#else
static YYSIZE_T
yystrlen (yystr)
    const char *yystr;
#endif
{
  YYSIZE_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
#  endif
# endif

# ifndef yystpcpy
#  if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#   define yystpcpy stpcpy
#  else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static char *
yystpcpy (char *yydest, const char *yysrc)
#else
static char *
yystpcpy (yydest, yysrc)
    char *yydest;
    const char *yysrc;
#endif
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
#  endif
# endif

# ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYSIZE_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYSIZE_T yyn = 0;
      char const *yyp = yystr;

      for (;;)
	switch (*++yyp)
	  {
	  case '\'':
	  case ',':
	    goto do_not_strip_quotes;

	  case '\\':
	    if (*++yyp != '\\')
	      goto do_not_strip_quotes;
	    /* Fall through.  */
	  default:
	    if (yyres)
	      yyres[yyn] = *yyp;
	    yyn++;
	    break;

	  case '"':
	    if (yyres)
	      yyres[yyn] = '\0';
	    return yyn;
	  }
    do_not_strip_quotes: ;
    }

  if (! yyres)
    return yystrlen (yystr);

  return yystpcpy (yyres, yystr) - yyres;
}
# endif

/* Copy into YYRESULT an error message about the unexpected token
   YYCHAR while in state YYSTATE.  Return the number of bytes copied,
   including the terminating null byte.  If YYRESULT is null, do not
   copy anything; just return the number of bytes that would be
   copied.  As a special case, return 0 if an ordinary "syntax error"
   message will do.  Return YYSIZE_MAXIMUM if overflow occurs during
   size calculation.  */
static YYSIZE_T
yysyntax_error (char *yyresult, int yystate, int yychar)
{
  int yyn = yypact[yystate];

  if (! (YYPACT_NINF < yyn && yyn <= YYLAST))
    return 0;
  else
    {
      int yytype = YYTRANSLATE (yychar);
      YYSIZE_T yysize0 = yytnamerr (0, yytname[yytype]);
      YYSIZE_T yysize = yysize0;
      YYSIZE_T yysize1;
      int yysize_overflow = 0;
      enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
      char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
      int yyx;

# if 0
      /* This is so xgettext sees the translatable formats that are
	 constructed on the fly.  */
      YY_("syntax error, unexpected %s");
      YY_("syntax error, unexpected %s, expecting %s");
      YY_("syntax error, unexpected %s, expecting %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s");
# endif
      char *yyfmt;
      char const *yyf;
      static char const yyunexpected[] = "syntax error, unexpected %s";
      static char const yyexpecting[] = ", expecting %s";
      static char const yyor[] = " or %s";
      char yyformat[sizeof yyunexpected
		    + sizeof yyexpecting - 1
		    + ((YYERROR_VERBOSE_ARGS_MAXIMUM - 2)
		       * (sizeof yyor - 1))];
      char const *yyprefix = yyexpecting;

      /* Start YYX at -YYN if negative to avoid negative indexes in
	 YYCHECK.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;

      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yycount = 1;

      yyarg[0] = yytname[yytype];
      yyfmt = yystpcpy (yyformat, yyunexpected);

      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
	if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR)
	  {
	    if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
	      {
		yycount = 1;
		yysize = yysize0;
		yyformat[sizeof yyunexpected - 1] = '\0';
		break;
	      }
	    yyarg[yycount++] = yytname[yyx];
	    yysize1 = yysize + yytnamerr (0, yytname[yyx]);
	    yysize_overflow |= (yysize1 < yysize);
	    yysize = yysize1;
	    yyfmt = yystpcpy (yyfmt, yyprefix);
	    yyprefix = yyor;
	  }

      yyf = YY_(yyformat);
      yysize1 = yysize + yystrlen (yyf);
      yysize_overflow |= (yysize1 < yysize);
      yysize = yysize1;

      if (yysize_overflow)
	return YYSIZE_MAXIMUM;

      if (yyresult)
	{
	  /* Avoid sprintf, as that infringes on the user's name space.
	     Don't have undefined behavior even if the translation
	     produced a string with the wrong number of "%s"s.  */
	  char *yyp = yyresult;
	  int yyi = 0;
	  while ((*yyp = *yyf) != '\0')
	    {
	      if (*yyp == '%' && yyf[1] == 's' && yyi < yycount)
		{
		  yyp += yytnamerr (yyp, yyarg[yyi++]);
		  yyf += 2;
		}
	      else
		{
		  yyp++;
		  yyf++;
		}
	    }
	}
      return yysize;
    }
}
#endif /* YYERROR_VERBOSE */


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep)
#else
static void
yydestruct (yymsg, yytype, yyvaluep)
    const char *yymsg;
    int yytype;
    YYSTYPE *yyvaluep;
#endif
{
  YYUSE (yyvaluep);

  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  switch (yytype)
    {

      default:
	break;
    }
}

/* Prevent warnings from -Wmissing-prototypes.  */
#ifdef YYPARSE_PARAM
#if defined __STDC__ || defined __cplusplus
int yyparse (void *YYPARSE_PARAM);
#else
int yyparse ();
#endif
#else /* ! YYPARSE_PARAM */
#if defined __STDC__ || defined __cplusplus
int yyparse (void);
#else
int yyparse ();
#endif
#endif /* ! YYPARSE_PARAM */


/* The lookahead symbol.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;

/* Number of syntax errors so far.  */
int yynerrs;



/*-------------------------.
| yyparse or yypush_parse.  |
`-------------------------*/

#ifdef YYPARSE_PARAM
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void *YYPARSE_PARAM)
#else
int
yyparse (YYPARSE_PARAM)
    void *YYPARSE_PARAM;
#endif
#else /* ! YYPARSE_PARAM */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void)
#else
int
yyparse ()

#endif
#endif
{


    int yystate;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus;

    /* The stacks and their tools:
       `yyss': related to states.
       `yyvs': related to semantic values.

       Refer to the stacks thru separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* The state stack.  */
    yytype_int16 yyssa[YYINITDEPTH];
    yytype_int16 *yyss;
    yytype_int16 *yyssp;

    /* The semantic value stack.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs;
    YYSTYPE *yyvsp;

    YYSIZE_T yystacksize;

  int yyn;
  int yyresult;
  /* Lookahead token as an internal (translated) token number.  */
  int yytoken;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;

#if YYERROR_VERBOSE
  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYSIZE_T yymsg_alloc = sizeof yymsgbuf;
#endif

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  yytoken = 0;
  yyss = yyssa;
  yyvs = yyvsa;
  yystacksize = YYINITDEPTH;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY; /* Cause a token to be read.  */

  /* Initialize stack pointers.
     Waste one element of value and location stack
     so that they stay on the same level as the state stack.
     The wasted elements are never initialized.  */
  yyssp = yyss;
  yyvsp = yyvs;

  goto yysetstate;

/*------------------------------------------------------------.
| yynewstate -- Push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
 yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;

 yysetstate:
  *yyssp = yystate;

  if (yyss + yystacksize - 1 <= yyssp)
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYSIZE_T yysize = yyssp - yyss + 1;

#ifdef yyoverflow
      {
	/* Give user a chance to reallocate the stack.  Use copies of
	   these so that the &'s don't force the real ones into
	   memory.  */
	YYSTYPE *yyvs1 = yyvs;
	yytype_int16 *yyss1 = yyss;

	/* Each stack pointer address is followed by the size of the
	   data in use in that stack, in bytes.  This used to be a
	   conditional around just the two extra args, but that might
	   be undefined if yyoverflow is a macro.  */
	yyoverflow (YY_("memory exhausted"),
		    &yyss1, yysize * sizeof (*yyssp),
		    &yyvs1, yysize * sizeof (*yyvsp),
		    &yystacksize);

	yyss = yyss1;
	yyvs = yyvs1;
      }
#else /* no yyoverflow */
# ifndef YYSTACK_RELOCATE
      goto yyexhaustedlab;
# else
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
	goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
	yystacksize = YYMAXDEPTH;

      {
	yytype_int16 *yyss1 = yyss;
	union yyalloc *yyptr =
	  (union yyalloc *) YYSTACK_ALLOC (YYSTACK_BYTES (yystacksize));
	if (! yyptr)
	  goto yyexhaustedlab;
	YYSTACK_RELOCATE (yyss_alloc, yyss);
	YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
	if (yyss1 != yyssa)
	  YYSTACK_FREE (yyss1);
      }
# endif
#endif /* no yyoverflow */

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YYDPRINTF ((stderr, "Stack size increased to %lu\n",
		  (unsigned long int) yystacksize));

      if (yyss + yystacksize - 1 <= yyssp)
	YYABORT;
    }

  YYDPRINTF ((stderr, "Entering state %d\n", yystate));

  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;

/*-----------.
| yybackup.  |
`-----------*/
yybackup:

  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yyn == YYPACT_NINF)
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either YYEMPTY or YYEOF or a valid lookahead symbol.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token: "));
      yychar = YYLEX;
    }

  if (yychar <= YYEOF)
    {
      yychar = yytoken = YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yyn == 0 || yyn == YYTABLE_NINF)
	goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);

  /* Discard the shifted token.  */
  yychar = YYEMPTY;

  yystate = yyn;
  *++yyvsp = yylval;

  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- Do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     `$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
        case 2:

/* Line 1455 of yacc.c  */
#line 92 "synt.y"
    {
    printf("\n======================================\n");
    printf("Programme '%s' correct syntaxiquement.\n", (yyvsp[(2) - (8)].string));
    printf("======================================\n");
    YYACCEPT;
;}
    break;

  case 3:

/* Line 1455 of yacc.c  */
#line 101 "synt.y"
    {
    (yyval.string) = (yyvsp[(1) - (1)].string); //$$ tout la valeur retourne parv nomprog 
    printf("Nom du programme : %s\n", (yyvsp[(1) - (1)].string));
;}
    break;

  case 8:

/* Line 1455 of yacc.c  */
#line 120 "synt.y"
    {
    strcpy(sauvType, " ");//réinitialise le type après utilisation pour liberer l'espace 
;}
    break;

  case 9:

/* Line 1455 of yacc.c  */
#line 125 "synt.y"
    { strcpy(sauvType, "INTEGER"); ;}
    break;

  case 10:

/* Line 1455 of yacc.c  */
#line 126 "synt.y"
    { strcpy(sauvType, "FLOAT");   ;}
    break;

  case 11:

/* Line 1455 of yacc.c  */
#line 131 "synt.y"
    {
    if (rechercheNonDeclare((yyvsp[(1) - (1)].string)) == 0) {
        insererType((yyvsp[(1) - (1)].string), sauvType);
        /* quadruplet de déclaration */
        quadr("DECL", sauvType, "", (yyvsp[(1) - (1)].string));//omb3d sahel
    } else {
        printf("Erreur Semantique ligne %d : double declaration de la variable '%s'\n", nb_ligne, (yyvsp[(1) - (1)].string));
    }
;}
    break;

  case 12:

/* Line 1455 of yacc.c  */
#line 141 "synt.y"
    {
    if (rechercheNonDeclare((yyvsp[(3) - (3)].string)) == 0) {
        insererType((yyvsp[(3) - (3)].string), sauvType);
        quadr("DECL", sauvType, "", (yyvsp[(3) - (3)].string));
    } else {
        printf("Erreur Semantique ligne %d : double declaration de la variable '%s'\n", nb_ligne, (yyvsp[(3) - (3)].string));
    }
;}
    break;

  case 13:

/* Line 1455 of yacc.c  */
#line 154 "synt.y"
    {
    if ((yyvsp[(5) - (7)].entier) <= 0) {
        printf("Erreur Semantique ligne %d : taille de tableau invalide (<= 0) pour '%s'\n", nb_ligne, (yyvsp[(3) - (7)].string));
    } else if (rechercheNonDeclare((yyvsp[(3) - (7)].string)) == 0) {
        insererType((yyvsp[(3) - (7)].string), sauvType);
        char taille_str[20];
        sprintf(taille_str, "%d", (yyvsp[(5) - (7)].entier));
        quadr("BOUNDS", "0", taille_str, (yyvsp[(3) - (7)].string));
        quadr("ADEC", (yyvsp[(3) - (7)].string), sauvType, taille_str);
    } else {
        printf("Erreur Semantique ligne %d : double declaration du tableau '%s'\n", nb_ligne, (yyvsp[(3) - (7)].string));
    }
    strcpy(sauvType, " ");
;}
    break;

  case 14:

/* Line 1455 of yacc.c  */
#line 173 "synt.y"
    {
    if (rechercheNonDeclare((yyvsp[(2) - (5)].string)) == 0) {
        insererType((yyvsp[(2) - (5)].string), "INTEGER");
        CodeCst((yyvsp[(2) - (5)].string));
        char tmp[30];
        sprintf(tmp, "%d", (yyvsp[(4) - (5)].entier));
        SaveValue((yyvsp[(2) - (5)].string), (float)(yyvsp[(4) - (5)].entier));
        quadr("=", tmp, "", (yyvsp[(2) - (5)].string));
    } else {
        printf("Erreur Semantique ligne %d : double declaration de la constante '%s'\n", nb_ligne, (yyvsp[(2) - (5)].string));
    }
;}
    break;

  case 15:

/* Line 1455 of yacc.c  */
#line 186 "synt.y"
    {
    if (rechercheNonDeclare((yyvsp[(2) - (5)].string)) == 0) {
        insererType((yyvsp[(2) - (5)].string), "FLOAT");
        CodeCst((yyvsp[(2) - (5)].string));
        char tmp[30];
        sprintf(tmp, "%.4f", (yyvsp[(4) - (5)].real));
        SaveValue((yyvsp[(2) - (5)].string), (yyvsp[(4) - (5)].real));
        quadr("=", tmp, "", (yyvsp[(2) - (5)].string));
    } else {
        printf("Erreur Semantique ligne %d : double declaration de la constante '%s'\n", nb_ligne, (yyvsp[(2) - (5)].string));
    }
;}
    break;

  case 16:

/* Line 1455 of yacc.c  */
#line 199 "synt.y"
    {
    int val = -(yyvsp[(5) - (6)].entier);
    if (rechercheNonDeclare((yyvsp[(2) - (6)].string)) == 0) {
        insererType((yyvsp[(2) - (6)].string), "INTEGER");
        CodeCst((yyvsp[(2) - (6)].string));
        char tmp[30];
        sprintf(tmp, "%d", val);
        SaveValue((yyvsp[(2) - (6)].string), (float)val);
        quadr("=", tmp, "", (yyvsp[(2) - (6)].string));
    } else {
        printf("Erreur Semantique ligne %d : double declaration de la constante '%s'\n", nb_ligne, (yyvsp[(2) - (6)].string));
    }
;}
    break;

  case 25:

/* Line 1455 of yacc.c  */
#line 237 "synt.y"
    {
    /* Vérifications sémantiques */
    if (rechercheNonDeclare((yyvsp[(1) - (3)].string)) == 0) {
        printf("Erreur Semantique ligne %d : variable '%s' non declaree\n", nb_ligne, (yyvsp[(1) - (3)].string));
    } else {
        if (VerifIdfConst((yyvsp[(1) - (3)].string)) == 1) {// on ne peut pas aff a un const 
            printf("Erreur Semantique ligne %d : '%s' est une constante, affectation impossible\n", nb_ligne, (yyvsp[(1) - (3)].string));
        } else if ((CompType((yyvsp[(1) - (3)].string),"INTEGER")==0) && (CompType((yyvsp[(1) - (3)].string),"FLOAT")==0)) {//CompType 1 → si le type est compatible (ou égal) 0 → si le type est différent
            printf("Erreur Semantique ligne %d : incompatibilite de type pour '%s'\n", nb_ligne, (yyvsp[(1) - (3)].string));
        } else {
            quadr(":=", (yyvsp[(3) - (3)].string), "", (yyvsp[(1) - (3)].string));
        }
    }
;}
    break;

  case 26:

/* Line 1455 of yacc.c  */
#line 253 "synt.y"
    {
    if (rechercheNonDeclare((yyvsp[(1) - (6)].string)) == 0) {
        printf("Erreur Semantique ligne %d : tableau '%s' non declare\n", nb_ligne, (yyvsp[(1) - (6)].string));
    } else {
        char elem[50];
        sprintf(elem, "%s[%s]", (yyvsp[(1) - (6)].string), (yyvsp[(3) - (6)].string));
        quadr(":=", (yyvsp[(6) - (6)].string), "", elem);//elem =t[i]
    }
;}
    break;

  case 27:

/* Line 1455 of yacc.c  */
#line 269 "synt.y"
    {
    if (rechercheNonDeclare((yyvsp[(3) - (4)].string)) == 0) {
        printf("Erreur Semantique ligne %d : variable '%s' non declaree dans READ\n", nb_ligne, (yyvsp[(3) - (4)].string));
    } else {
        quadr("READ", "", "", (yyvsp[(3) - (4)].string));
    }
;}
    break;

  case 28:

/* Line 1455 of yacc.c  */
#line 279 "synt.y"
    {
    quadr("WRITE", "", "", (yyvsp[(3) - (4)].string));
;}
    break;

  case 29:

/* Line 1455 of yacc.c  */
#line 291 "synt.y"
    {
    /* BZ : si condition fausse, sauter à end_if */
    int endLbl = newLabelInt();
    pushLabel(endLbl);        //en le stocke dans une pile
    char lbl[20]; sprintf(lbl, "L%d", endLbl);
    quadr("BZ", (yyvsp[(3) - (4)].string), "", lbl);
;}
    break;

  case 30:

/* Line 1455 of yacc.c  */
#line 299 "synt.y"
    {
    int endLbl = popLabel();
    char lbl[20]; sprintf(lbl, "L%d", endLbl);
    quadr("LABEL", lbl, "", "");
;}
    break;

  case 31:

/* Line 1455 of yacc.c  */
#line 307 "synt.y"
    {
    int elseLbl = newLabelInt();
    pushLabel(elseLbl);
    char lbl[20]; sprintf(lbl, "L%d", elseLbl);
    quadr("BZ", (yyvsp[(3) - (4)].string), "", lbl);
;}
    break;

  case 32:

/* Line 1455 of yacc.c  */
#line 314 "synt.y"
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
;}
    break;

  case 33:

/* Line 1455 of yacc.c  */
#line 326 "synt.y"
    {
    int endLbl = popLabel();
    popLabel(); /* enlever elseLbl */
    char lbl[20]; sprintf(lbl, "L%d", endLbl);
    quadr("LABEL", lbl, "", "");
;}
    break;

  case 34:

/* Line 1455 of yacc.c  */
#line 340 "synt.y"
    {
    /* label de debut de boucle */
    int startLbl = newLabelInt();
    pushLabel(startLbl);
    char lbl[20]; sprintf(lbl, "L%d", startLbl);
    quadr("LABEL", lbl, "", "");
;}
    break;

  case 35:

/* Line 1455 of yacc.c  */
#line 348 "synt.y"
    {
    /* BZ : si condition fausse, sauter à end_while */
    int endLbl = newLabelInt();
    pushLabel(endLbl);
    char lbl[20]; sprintf(lbl, "L%d", endLbl);
    quadr("BZ", (yyvsp[(4) - (5)].string), "", lbl);
;}
    break;

  case 36:

/* Line 1455 of yacc.c  */
#line 356 "synt.y"
    {
    int endLbl  = popLabel();
    int startLbl = popLabel();
    char startStr[20], endStr[20];
    sprintf(startStr, "L%d", startLbl);
    sprintf(endStr,   "L%d", endLbl);
    quadr("BR", "", "", startStr);
    quadr("LABEL", endStr, "", "");
;}
    break;

  case 37:

/* Line 1455 of yacc.c  */
#line 373 "synt.y"
    {
    /* Vérifications */
    if (rechercheNonDeclare((yyvsp[(3) - (10)].string)) == 0)
        printf("Erreur Semantique ligne %d : variable de boucle '%s' non declaree\n", nb_ligne, (yyvsp[(3) - (10)].string));

    /* Initialisation : i = debut */
    quadr(":=", (yyvsp[(5) - (10)].string), "", (yyvsp[(3) - (10)].string));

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
    quadr(">", (yyvsp[(3) - (10)].string), (yyvsp[(9) - (10)].string), temp);
    quadr("BZ_NOT", temp, "", endStr); /* si i > fin, sortir */

    /* On sauvegarde les paramètres via des vars globales n'est pas élégant
       avec bison, donc on pousse directement les quads */
    /* Mémoriser pas et var pour l'incrément en fin de bloc */
    /* On utilise une astuce : stocker dans des labels spéciaux */
    /* Les instructions du corps seront générées ensuite */
    /* On empile fin et pas pour usage après le corps */

    /* Stocker $3 (var), $7 (pas), $9 (fin) dans des temporaires fixes */
    char forVar[30], forPas[30], forFin[30];
    strcpy(forVar, (yyvsp[(3) - (10)].string));
    strcpy(forPas, (yyvsp[(7) - (10)].string));
    strcpy(forFin, (yyvsp[(9) - (10)].string));

    /* On ne peut pas utiliser de variables C dans les actions entre réductions
       facilement, donc on génère un marqueur de jump fictif qu'on remplira après */
;}
    break;

  case 38:

/* Line 1455 of yacc.c  */
#line 415 "synt.y"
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
    quadr("+", (yyvsp[(3) - (14)].string), (yyvsp[(7) - (14)].string), incTemp);
    quadr(":=", incTemp, "", (yyvsp[(3) - (14)].string));
    quadr("BR", "", "", startStr);
    quadr("LABEL", endStr, "", "");
;}
    break;

  case 39:

/* Line 1455 of yacc.c  */
#line 445 "synt.y"
    {
    char* t = newTemp();
    quadr("<", (yyvsp[(1) - (3)].string), (yyvsp[(3) - (3)].string), t);
    (yyval.string) = t;
;}
    break;

  case 40:

/* Line 1455 of yacc.c  */
#line 451 "synt.y"
    {
    char* t = newTemp();
    quadr(">", (yyvsp[(1) - (3)].string), (yyvsp[(3) - (3)].string), t);
    (yyval.string) = t;
;}
    break;

  case 41:

/* Line 1455 of yacc.c  */
#line 457 "synt.y"
    {
    char* t = newTemp();
    quadr("<=", (yyvsp[(1) - (3)].string), (yyvsp[(3) - (3)].string), t);
    (yyval.string) = t;
;}
    break;

  case 42:

/* Line 1455 of yacc.c  */
#line 463 "synt.y"
    {
    char* t = newTemp();
    quadr(">=", (yyvsp[(1) - (3)].string), (yyvsp[(3) - (3)].string), t);
    (yyval.string) = t;
;}
    break;

  case 43:

/* Line 1455 of yacc.c  */
#line 469 "synt.y"
    {
    char* t = newTemp();
    quadr("==", (yyvsp[(1) - (3)].string), (yyvsp[(3) - (3)].string), t);
    (yyval.string) = t;
;}
    break;

  case 44:

/* Line 1455 of yacc.c  */
#line 475 "synt.y"
    {
    char* t = newTemp();
    quadr("!=", (yyvsp[(1) - (3)].string), (yyvsp[(3) - (3)].string), t);
    (yyval.string) = t;
;}
    break;

  case 45:

/* Line 1455 of yacc.c  */
#line 481 "synt.y"
    {
    char* t = newTemp();
    quadr("&&", (yyvsp[(1) - (3)].string), (yyvsp[(3) - (3)].string), t);
    (yyval.string) = t;
;}
    break;

  case 46:

/* Line 1455 of yacc.c  */
#line 487 "synt.y"
    {
    char* t = newTemp();
    quadr("||", (yyvsp[(1) - (3)].string), (yyvsp[(3) - (3)].string), t);
    (yyval.string) = t;
;}
    break;

  case 47:

/* Line 1455 of yacc.c  */
#line 493 "synt.y"
    {
    char* t = newTemp();
    quadr("!", (yyvsp[(2) - (2)].string), "", t);
    (yyval.string) = t;
;}
    break;

  case 48:

/* Line 1455 of yacc.c  */
#line 499 "synt.y"
    {
    (yyval.string) = (yyvsp[(2) - (3)].string);
;}
    break;

  case 49:

/* Line 1455 of yacc.c  */
#line 510 "synt.y"
    {
    /* Vérif division par zéro n'est pas applicable ici */
    char* t = newTemp();
    quadr("+", (yyvsp[(1) - (3)].string), (yyvsp[(3) - (3)].string), t);
    (yyval.string) = t;
;}
    break;

  case 50:

/* Line 1455 of yacc.c  */
#line 517 "synt.y"
    {
    char* t = newTemp();
    quadr("-", (yyvsp[(1) - (3)].string), (yyvsp[(3) - (3)].string), t);
    (yyval.string) = t;
;}
    break;

  case 51:

/* Line 1455 of yacc.c  */
#line 523 "synt.y"
    {
    char* t = newTemp();
    quadr("*", (yyvsp[(1) - (3)].string), (yyvsp[(3) - (3)].string), t);
    (yyval.string) = t;
;}
    break;

  case 52:

/* Line 1455 of yacc.c  */
#line 529 "synt.y"
    {
    /* vérification division par zéro */
    if (strcmp((yyvsp[(3) - (3)].string), "0") == 0 || strcmp((yyvsp[(3) - (3)].string), "0.0000") == 0) {
        printf("Erreur Semantique ligne %d : division par zero !\n", nb_ligne);
    }
    char* t = newTemp();
    quadr("/", (yyvsp[(1) - (3)].string), (yyvsp[(3) - (3)].string), t);
    (yyval.string) = t;
;}
    break;

  case 53:

/* Line 1455 of yacc.c  */
#line 539 "synt.y"
    {
    char* t = newTemp();
    quadr("NEG", (yyvsp[(2) - (2)].string), "", t);
    (yyval.string) = t;
;}
    break;

  case 54:

/* Line 1455 of yacc.c  */
#line 545 "synt.y"
    {
    (yyval.string) = (yyvsp[(2) - (3)].string);
;}
    break;

  case 55:

/* Line 1455 of yacc.c  */
#line 549 "synt.y"
    {
    (yyval.string) = (yyvsp[(1) - (1)].string);
;}
    break;

  case 56:

/* Line 1455 of yacc.c  */
#line 556 "synt.y"
    {
    if (rechercheNonDeclare((yyvsp[(1) - (1)].string)) == 0)
        printf("Erreur Semantique ligne %d : variable '%s' non declaree\n", nb_ligne, (yyvsp[(1) - (1)].string));
    (yyval.string) = (yyvsp[(1) - (1)].string);
;}
    break;

  case 57:

/* Line 1455 of yacc.c  */
#line 563 "synt.y"
    {
    if (rechercheNonDeclare((yyvsp[(1) - (4)].string)) == 0)
        printf("Erreur Semantique ligne %d : tableau '%s' non declare\n", nb_ligne, (yyvsp[(1) - (4)].string));
    char* t = newTemp();
    char elem[50];
    sprintf(elem, "%s[%s]", (yyvsp[(1) - (4)].string), (yyvsp[(3) - (4)].string));
    quadr("LOAD", elem, "", t);
    (yyval.string) = t;
;}
    break;

  case 58:

/* Line 1455 of yacc.c  */
#line 573 "synt.y"
    {
    char buf[30];
    sprintf(buf, "%d", (yyvsp[(1) - (1)].entier));
    sauvConstInt = (yyvsp[(1) - (1)].entier);
    (yyval.string) = strdup(buf);
;}
    break;

  case 59:

/* Line 1455 of yacc.c  */
#line 580 "synt.y"
    {
    char buf[30];
    sprintf(buf, "%.4f", (yyvsp[(1) - (1)].real));
    sauvConstReal = (yyvsp[(1) - (1)].real);
    (yyval.string) = strdup(buf);
;}
    break;



/* Line 1455 of yacc.c  */
#line 2167 "synt.tab.c"
      default: break;
    }
  YY_SYMBOL_PRINT ("-> $$ =", yyr1[yyn], &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);

  *++yyvsp = yyval;

  /* Now `shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */

  yyn = yyr1[yyn];

  yystate = yypgoto[yyn - YYNTOKENS] + *yyssp;
  if (0 <= yystate && yystate <= YYLAST && yycheck[yystate] == *yyssp)
    yystate = yytable[yystate];
  else
    yystate = yydefgoto[yyn - YYNTOKENS];

  goto yynewstate;


/*------------------------------------.
| yyerrlab -- here on detecting error |
`------------------------------------*/
yyerrlab:
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (YY_("syntax error"));
#else
      {
	YYSIZE_T yysize = yysyntax_error (0, yystate, yychar);
	if (yymsg_alloc < yysize && yymsg_alloc < YYSTACK_ALLOC_MAXIMUM)
	  {
	    YYSIZE_T yyalloc = 2 * yysize;
	    if (! (yysize <= yyalloc && yyalloc <= YYSTACK_ALLOC_MAXIMUM))
	      yyalloc = YYSTACK_ALLOC_MAXIMUM;
	    if (yymsg != yymsgbuf)
	      YYSTACK_FREE (yymsg);
	    yymsg = (char *) YYSTACK_ALLOC (yyalloc);
	    if (yymsg)
	      yymsg_alloc = yyalloc;
	    else
	      {
		yymsg = yymsgbuf;
		yymsg_alloc = sizeof yymsgbuf;
	      }
	  }

	if (0 < yysize && yysize <= yymsg_alloc)
	  {
	    (void) yysyntax_error (yymsg, yystate, yychar);
	    yyerror (yymsg);
	  }
	else
	  {
	    yyerror (YY_("syntax error"));
	    if (yysize != 0)
	      goto yyexhaustedlab;
	  }
      }
#endif
    }



  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
	 error, discard it.  */

      if (yychar <= YYEOF)
	{
	  /* Return failure if at end of input.  */
	  if (yychar == YYEOF)
	    YYABORT;
	}
      else
	{
	  yydestruct ("Error: discarding",
		      yytoken, &yylval);
	  yychar = YYEMPTY;
	}
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:

  /* Pacify compilers like GCC when the user code never invokes
     YYERROR and the label yyerrorlab therefore never appears in user
     code.  */
  if (/*CONSTCOND*/ 0)
     goto yyerrorlab;

  /* Do not reclaim the symbols of the rule which action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;	/* Each real token shifted decrements this.  */

  for (;;)
    {
      yyn = yypact[yystate];
      if (yyn != YYPACT_NINF)
	{
	  yyn += YYTERROR;
	  if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYTERROR)
	    {
	      yyn = yytable[yyn];
	      if (0 < yyn)
		break;
	    }
	}

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
	YYABORT;


      yydestruct ("Error: popping",
		  yystos[yystate], yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  *++yyvsp = yylval;


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", yystos[yyn], yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;

/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;

#if !defined(yyoverflow) || YYERROR_VERBOSE
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  /* Fall through.  */
#endif

yyreturn:
  if (yychar != YYEMPTY)
     yydestruct ("Cleanup: discarding lookahead",
		 yytoken, &yylval);
  /* Do not reclaim the symbols of the rule which action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
		  yystos[*yyssp], yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
#if YYERROR_VERBOSE
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
#endif
  /* Make sure YYID is used.  */
  return YYID (yyresult);
}



/* Line 1675 of yacc.c  */
#line 588 "synt.y"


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

