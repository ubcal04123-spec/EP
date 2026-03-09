#include <stdio.h>
#define SIZE 5

int queue[SIZE], front = -1, rear = -1;

void enqueue(int val) {
    if(rear == SIZE - 1) printf("Queue Full\n");
    else {
        if(front == -1) front = 0;
        queue[++rear] = val;
    }
}

void dequeue() {
    if(front == -1) printf("Queue Empty\n");
    else {
        printf("Dequeued: %d\n", queue[front]);
        if(front == rear) front = rear = -1;
        else front++;
    }
}

void displayQueue() {
    int i;
    if(front == -1) printf("Queue empty\n");
    else {
        for(i = front; i <= rear; i++) printf("%d ", queue[i]);
        printf("\n");
    }
}

int main() {
    enqueue(10); enqueue(20); enqueue(30);
    displayQueue();
    dequeue();
    displayQueue();
    return 0;
}

