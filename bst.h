#ifndef BST_H
#define BST_H

typedef struct Patient Patient;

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