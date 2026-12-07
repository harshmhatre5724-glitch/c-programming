
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *deleteAtBeginning(struct Node *head) {
    if(head == NULL) return NULL;
    struct Node *t = head;
    head = head ->next;
    free(temp);
    return head;
}

struct Node *deleteAtEnd(struct Node *head) {
    if(h == NULL) return NULL;
    if(h->next == NULL) {
        free(h);
        return NULL;
    }
    struct Node *t = h;
    while(t->next->next) t = t ->next;
    free(t ->next);
    t ->next = NULL;
    return h;
}

struct Node *deleteAtPosition(struct Node *h, int p) {
    if(h = NULL || p < 1) 
    return h;
    if(p == 1) 
    return deleteAtBeginning(h);
    struct Node *t  = h;
    for(int i = 1; i < p-1 && t; i++) 
    t  = t ->next;
    if(t == NULL || t ->next == NULL) 
    return h;
    struct Node *d = t ->next;
    t->next = d->next;
    free(d);
    return h;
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

int main() {
    struct Node *head = NULL;
    int ch, p, v;

    while(1) {
        printf("\n1.Del Begin 2.Del End 3.Del Position");
        printf("\n4.Search 5.Count 6.Display 0.Exit\n");
        scanf("%d", &ch);

        switch(ch) {
            case 1: head = deleteAtBeginning(head); break;
            case 2: head = deleteAtEnd(head); break;
            case 3: scanf("%d", &p); head = deleteAtPosition(head, p); break;
            case 4: scanf("%d", &v); printf("Position = %d\n", search(head, v)); break;
            case 5: printf("Count = %d\n", count(head)); break;
            case 6: display(head); break;
            case 0: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
