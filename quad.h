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

static HashNode *hashTable[TABLE_SIZE];//au lieu de  quad[1000];

extern int qc;

static int hash_func(int key) {
    return key % TABLE_SIZE;//transforme un numéro (qc) en index dans la table.
}

static void init_hash_table() {
    int i;
    for (i = 0; i < TABLE_SIZE; i++)
        hashTable[i] = NULL;
}

//Insertion d'un quadruplet 
static void hash_insert(int key, const char *op, const char *arg1,
                         const char *arg2, const char *result) {
    int index = hash_func(key);
    HashNode *node = (HashNode *)malloc(sizeof(HashNode));
    node->key = key;//(*node).key
    strcpy(node->data.op,     op);
    strcpy(node->data.arg1,   arg1);
    strcpy(node->data.arg2,   arg2);
    strcpy(node->data.result, result);
    node->next = hashTable[index];
    hashTable[index] = node;
}

/*Recherche d'un quadruplet par sa cle*/
static HashNode *hash_search(int key) {
    int index = hash_func(key);
    HashNode *curr = hashTable[index];
    while (curr != NULL) {
        if (curr->key == key) return curr;
        curr = curr->next;
    }
    return NULL;
}

//add new quadr
static void quadr(char op[], char arg1[], char arg2[], char result[]) {
    hash_insert(qc, op, arg1, arg2, result);
    qc++;
}

// modifier un champ  /
static void update_quad(int num_quad, int column_quad, char val[]) {
    HashNode *node = hash_search(num_quad);
    if (node == NULL) {
        printf("update_quad: quadruplet %d introuvable\n", num_quad);
        return;
    }
    switch (column_quad) {
        case 0: strcpy(node->data.op,     val); break;
        case 1: strcpy(node->data.arg1,   val); break;
        case 2: strcpy(node->data.arg2,   val); break;
        case 3: strcpy(node->data.result, val); break;
    }
}

static void print_quad() {
    printf("*********************Les Quadruplets***********************\n");
    int i;
    for (i = 0; i < qc; i++) {
        HashNode *node = hash_search(i);
        if (node != NULL) {
            printf("\n %d - ( %s  ,  %s  ,  %s  ,  %s )",
                   i,
                   node->data.op,
                   node->data.arg1,
                   node->data.arg2,
                   node->data.result);
            printf("\n--------------------------------------------------------\n");
        }
    }
}

/* --- addQuadruple() : alias compatible avec l'ancien code -- */
static void addQuadruple(const char *operator, const char *arg1,
                          const char *arg2,     const char *result) {
    if (qc < 10000) {
        hash_insert(qc,
                    operator,
                    arg1   ? arg1   : "-",
                    arg2   ? arg2   : "-",
                    result ? result : "-");
        qc++;
    }
    printf("(%s, %s, %s, %s)\n",
           operator,
           arg1   ? arg1   : "-",
           arg2   ? arg2   : "-",
           result ? result : "-");
}

/* --- newTemp() : genere un temporaire t0, t1, t2 ... ------- */
static char *newTemp() {
    static int tempCounter = 0;
    char *tempName = (char *)malloc(10 * sizeof(char));
    sprintf(tempName, "t%d", tempCounter++);
    return tempName;
}

#endif /* QUAD_H */