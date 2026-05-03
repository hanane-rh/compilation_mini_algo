/* quad.c — implémentation unique du gestionnaire de quadruplets */
#include "quad.h"

HashNode *hashTable[TABLE_SIZE];
int qc = 0;

//Fonction de hachage
static int hash_func(int key) {
    return key % TABLE_SIZE;
}

void init_hash_table(void) {
    int i;
    for (i = 0; i < TABLE_SIZE; i++)
        hashTable[i] = NULL;
}

//insertion interne
static void hash_insert(int key, const char *op, const char *arg1,
                         const char *arg2, const char *result) {
    int index = hash_func(key);
    HashNode *node = (HashNode *)malloc(sizeof(HashNode));
    node->key = key;
    strncpy(node->data.op,     op,     99); node->data.op[99]     = '\0';
    strncpy(node->data.arg1,   arg1,   99); node->data.arg1[99]   = '\0';
    strncpy(node->data.arg2,   arg2,   99); node->data.arg2[99]   = '\0';
    strncpy(node->data.result, result, 99); node->data.result[99] = '\0';
    node->next = hashTable[index];
    hashTable[index] = node;
}

//recherche interne
static HashNode *hash_search(int key) {
    int index = hash_func(key);
    HashNode *curr = hashTable[index];
    while (curr != NULL) {
        if (curr->key == key) return curr;
        curr = curr->next;
    }
    return NULL;
}

//add un quadruplet
void quadr(char op[], char arg1[], char arg2[], char result[]) {
    hash_insert(qc, op, arg1, arg2, result);
    qc++;
}

void update_quad(int num_quad, int column_quad, char val[]) {
    HashNode *node = hash_search(num_quad);
    if (node == NULL) {
        printf("update_quad: quadruplet %d introuvable\n", num_quad);
        return;
    }
    switch (column_quad) {
        case 0: strncpy(node->data.op,     val, 99); break;
        case 1: strncpy(node->data.arg1,   val, 99); break;
        case 2: strncpy(node->data.arg2,   val, 99); break;
        case 3: strncpy(node->data.result, val, 99); break;
    }
}

void print_quad(void) {
    int i;
    printf("*********************Les Quadruplets***********************\n");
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

void addQuadruple(const char *operator, const char *arg1,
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

char *newTemp(void) {
    static int tempCounter = 0;
    char *tempName = (char *)malloc(10 * sizeof(char));
    sprintf(tempName, "t%d", tempCounter++);
    return tempName;
}
