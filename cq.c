#include <stdio.h>
#define MAX 5
int queue[MAX];
int front = -1;
int rear = -1;
int isEmpty() {
    return front == -1;
}
int isFull() {
    return (rear + 1) % MAX == front;
}
void enqueue(int value) {
    if (isFull()) {
        printf("Queue overflow\n");
        return;
    }
    if (isEmpty())
        front = 0;
    rear = (rear + 1) % MAX;
    queue[rear] = value;
}
int dequeue() {
    if (isEmpty()) {
        printf("Queue underflow\n");
        return -1;
    }
    int value = queue[front];
    if (front == rear) {
        front = -1;
        rear = -1;
    } else
        front = (front + 1) % MAX;
    return value;
}
int peek() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return -1;
    }
    return queue[front];
}
void display() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue (front to rear): ");
    int i = front;
    while (i != rear) {
        printf("%d ", queue[i]);
        i = (i + 1) % MAX;
    }
    printf("%d\n", queue[rear]);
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
    return 0;
}