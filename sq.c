#include<stdio.h>
#define MAX 5
int queue[MAX];
int front=-1;
int rear =-1;

int isEmpty() {
return front == -1 || front > rear;
}

int isFull() {
return rear == MAX - 1;
}

void enqeue(int value){
    if (isFull()) {
        printf("Queue overflow\n");
        return;
    }
    if (front == -1) 
    {
        front = 0;
    } 
    rear++;
    queue[rear] = value;
}

int dequeue() {
    if (isEmpty()) {
        printf("Queue underflow\n");
        return -1;
    }
    int value = queue[front];
    front++;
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
    for (int i = front; i <= rear; i++)
    {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main()
{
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
            enqeue(value);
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
            printf("thankyou \n");
            break;
        default:
            printf("Invalid choice\n");
        }
    } while (choice != 0);
    return 0;
}