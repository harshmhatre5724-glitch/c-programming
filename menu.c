
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *createNode(int v) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = v;
    n->next = NULL;
    return n;
}

struct Node *insertAtBeginning(struct Node *h, int v) {
    struct Node *n = createNode(v);
    n->next = h;
    return n;
}

struct Node *insertAtEnd(struct Node *h, int v) {
    struct Node *n = createNode(v), *t = h;
    if(h == NULL) return n;
    while(t->next) t = t->next;
    t->next = n;
    return h;
}

struct Node *insertAtPosition(struct Node *h, int v, int p) {
    if(p == 1) return insertAtBeginning(h, v);
    struct Node *t = h;
    for(int i = 1; i < p-1 && t; i++) t = t->next;
    if(t == NULL || p < 1) return h;
    struct Node *n = createNode(v);
    n->next = t->next;
    t->next = n;
    return h;
}

int count(struct Node *h) {
    int c = 0;
    while(h) c++, h = h->next;
    return c;
}

void display(struct Node *h) {
    while(h) {
        printf("%d -> ", h->data);
        h = h->next;
    }
    printf("NULL\n");
}

int search(struct Node *h, int v) {
    int p = 1;
    while(h) {
        if(h->data == v) return p;
        h = h->next;
        p++;
    }
    return -1;
}

int main() {
    struct Node *head = NULL;
    int ch, v, p, r;

    while(1) {
        printf("\n1.Begin 2.End 3.Position");
        printf("\n4.Count 5.Display 6.Search 0.Exit\n");
        scanf("%d", &ch);

        switch(ch) {
            case 1:
                scanf("%d", &v);
                head = insertAtBeginning(head, v);
                break;
            case 2:
                scanf("%d", &v);
                head = insertAtEnd(head, v);
                break;
            case 3:
                scanf("%d%d", &v, &p);
                head = insertAtPosition(head, v, p);
                break;
            case 4:
                printf("Count = %d\n", count(head));
                break;
            case 5:
                display(head);
                break;
            case 6:
                scanf("%d", &v);
                r = search(head, v);
                printf("%d\n", r);
                break;
            case 0:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}
