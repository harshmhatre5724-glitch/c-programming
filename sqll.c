#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
};
struct Node *front = NULL;
struct Node *rear = NULL;
struct Node *createNode(int value) {
    struct Node *nn = malloc(sizeof(struct Node));
    if (nn == NULL) {
        printf("Out of memory\n");
        exit(1);
    }
    nn->data = value;
    nn->next = NULL;
    return nn;
}

int isFull() {
    struct Node *t = malloc(sizeof(struct Node));
    if (t == NULL)
        return 1;
    free(t);
    return 0;
}

int isEmpty() {
    return front == NULL;
}
void enqueue(int value) {
     if(isFull()) {
        printf("Memory not available.\n");
        return;
    }
    struct Node *nn = createNode(value);
    if (rear == NULL) {
        front = nn;
        rear = nn;
        return;
    }
    rear->next = nn;
    rear = nn;
}
int dequeue() {
    if (isEmpty()) {
        printf("Queue underflow\n");
        return -1;
    }
    struct Node *t = front;
    int value = t->data;
    front = front->next;
    if (front == NULL)
        rear = NULL;
    free(t);
    return value;
}
int peek() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return -1;
    }
    return front->data;
}
void display() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue (front to rear): ");
    struct Node *t = front;
    while (t != NULL) {
        printf("%d ", t->data);
        t = t->next;
    }
    printf("\n");
}

//good practice clears memory froms sir's pdf
void freeQueue() {
    while (isEmpty() == 0)
        dequeue();
}


int main() {
    int choice, value;
    do {
        printf("\n1.Enqueue 2.Dequeue 3.Peek\n");
        printf("4.Display 0.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
        case 1:
            printf("Value: ");
            scanf("%d", &value);
            enqueue(value);
            break;
        case 2:
            if (isEmpty())
                printf("Queue underflow\n");
            else
                printf("Dequeued %d\n", dequeue());
            break;
        case 3:
            if (isEmpty())
                printf("Queue is empty\n");
            else
                printf("Front is %d\n", peek());
            break;
        case 4:
            display();
            break;
        case 0:
            printf("thankyou\n");
            break;
        default:
            printf("Invalid choice\n");
        }
    } while (choice != 0);
    freeQueue();
    return 0;
}