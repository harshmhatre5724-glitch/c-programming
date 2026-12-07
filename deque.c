#include<stdio.h>
#define MAX 5
int deque[MAX];
int front=-1;
int rear=-1;

int isEmpty() {
    if(front == -1 || front > rear)
    {
        front =-1;
        rear=-1;

        return 1;
    }
    return 0;
}

int isFull() {
    return (front == 0 && rear == MAX - 1);
}

void insertf(int value) {
    if (isFull()) {
        printf("Deque overflow\n");
        return;
    }
    if (front == -1) {
        front = 0;
        rear = 0;
        deque[front] = value;
        printf("Inserted %d at front\n", value);
    } else if (front > 0) {
        front--;
        deque[front] = value;
        printf("Inserted %d at front\n", value);
    } else {
        printf("Cannot insert at front (front is at 0)\n");
    }
}

void insertr(int value) {
    if (isFull()) {
        printf("Deque overflow\n");
        return;
    }
    if (front == -1) {
        front = 0;
        rear = 0;
        deque[rear] = value;
        printf("Inserted %d at rear\n", value);
    } else if (rear < MAX - 1) {
        rear++;
        deque[rear] = value;
        printf("Inserted %d at rear\n", value);
    } else {
        printf("Cannot insert at rear (rear is at MAX - 1)\n");
    }
}

int deletef() {
    if (isEmpty()) {
        printf("Deque underflow\n");
        return -1;
    }
    int value = deque[front];
    front++;
    isEmpty();
    return value;
}

int deleter() {
    if (isEmpty()) {
        printf("Deque underflow\n");
        return -1;
    }
    int value = deque[rear];
    rear--;
    isEmpty();
    return value;
}

int getf() {
    if (isEmpty()) {
        printf("Deque is empty\n");
        return -1;
    }
    return deque[front];
}

int getr() {
    if (isEmpty()) {
        printf("Deque is empty\n");
        return -1;
    }
    return deque[rear];
}

void display() {
    if (isEmpty()) {
        printf("Deque is empty\n");
        return;
    }
    printf("Deque (front to rear): ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", deque[i]);
    }
    printf("\n");
}

int main() {
    int choice, value;
    do {
        printf("\n1.Insert Front\t2.Insert Rear\t3.Delete Front\t4.Delete Rear\n");
        printf("5.Get Front\t6.Get Rear\t7.Display\t0.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Value: ");
            scanf("%d", &value);
            insertf(value);
            break;
        case 2:
            printf("Value: ");
            scanf("%d", &value);
            insertr(value);
            break;
        case 3:
            value = deletef();
            if (value != -1)
                printf("Deleted from front: %d\n", value);
            break;
        case 4:
            value = deleter();
            if (value != -1)
                printf("Deleted from rear: %d\n", value);
            break;
        case 5:
            value = getf();
            if (value != -1)
                printf("Front element is %d\n", value);
            break;
        case 6:
            value = getr();
            if (value != -1)
                printf("Rear element is %d\n", value);
            break;
        case 7:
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