
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *createNode(int value) {
    struct Node *n = malloc(sizeof(struct Node));

    if(n == NULL) {
        printf("Out of memory\n");
        exit(1);
    }

    n->data = value;
    n->next = NULL;

    return n;
}

void display(struct Node *head) {
    struct Node *t = head;

    while(t != NULL) {
        printf("%d -> ", t->data);
        t = t->next;
    }

    printf("NULL\n");
}

int search(struct Node *head, int key) {
    struct Node *temp = head;
    int pos = 1;

    while(temp != NULL) {
        if(temp->data == key) {
            return pos;
        }

        pos++;
        temp = temp->next;
    }

    return -1;
}

int main() {
    struct Node *n1 = createNode(10);
    struct Node *n2 = createNode(20);
    struct Node *n3 = createNode(30);
    struct Node *n4 = createNode(40);

    n1->next = n2;
    n2->next = n3;
    n3->next = n4;

    struct Node *head = n1;

    int key, pos;

    display(head);

    printf("Enter value to search: ");
    scanf("%d", &key);

    pos = search(head, key);

    if(pos == -1)
        printf("Not found\n");
    else
        printf("Found at position %d\n", pos);

    return 0;
}
