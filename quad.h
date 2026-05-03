#ifndef QUAD_H
#define QUAD_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct qdr {
    char op[100];
    char arg1[100];
    char arg2[100];
    char result[100];
} qdr;

#define TABLE_SIZE 512

typedef struct HashNode {
    int             key;
    qdr             data;
    struct HashNode *next;
} HashNode;

/* Shared quadruplet table — defined dans quad.c */
extern HashNode *hashTable[TABLE_SIZE];
extern int qc;

/* Function prototypes */
void  init_hash_table(void);
void  quadr(char op[], char arg1[], char arg2[], char result[]);
void  update_quad(int num_quad, int column_quad, char val[]);
void  print_quad(void);
void  addQuadruple(const char *operator, const char *arg1,
                   const char *arg2,     const char *result);
char *newTemp(void);

#endif
