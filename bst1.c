#include <stdio.h>
#include <stdlib.h>
#ifndef BST_H
#define BST_H

typedef struct Patient {
    int id;
    char name[100];
    int age;
    char phone[20];
} Patient;

typedef struct BSTNode {
    Patient data;
    struct BSTNode *left;
    struct BSTNode *right;
} BSTNode;

BSTNode *insertPatient(BSTNode *root, Patient p);
BSTNode *searchPatient(BSTNode *root, int id);
void     displayPatient(const Patient *p);
void     freePatientTree(BSTNode *root);

#endif

BSTNode *insertPatient(BSTNode *root, Patient p) {
    if (root == NULL) {
        BSTNode *node = (BSTNode *)malloc(sizeof(BSTNode));
        if (node == NULL) {
            printf("Memory allocation failed!\n");
            return NULL;
        }
        node->data = p;
        node->left = node->right = NULL;
        return node;
    }
    if (p.id < root->data.id)
        root->left = insertPatient(root->left, p);
    else if (p.id > root->data.id)
        root->right = insertPatient(root->right, p);

    return root;
}

BSTNode *searchPatient(BSTNode *root, int id) {
    if (root == NULL || root->data.id == id)
        return root;
    if (id < root->data.id)
        return searchPatient(root->left, id);
    return searchPatient(root->right, id);
}

void displayPatient(const Patient *p) {
    printf("\n----- Patient Details -----\n");
    printf("ID    : %d\n", p->id);
    printf("Name  : %s\n", p->name);
    printf("Age   : %d\n", p->age);
    printf("Phone : %s\n", p->phone);
    printf("---------------------------\n");
}


void freePatientTree(BSTNode *root) {
    if (root == NULL) return;
    freePatientTree(root->left);
    freePatientTree(root->right);
    free(root);
}