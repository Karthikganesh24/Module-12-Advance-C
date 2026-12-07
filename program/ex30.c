#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

void enqueue(int value) {
    struct Node *newnode;

    newnode = (struct Node *)malloc(sizeof(struct Node));
    newnode->data = value;
    newnode->next = NULL;

    if (front == NULL) {
        front = rear = newnode;
    }
    else {
        rear->next = newnode;
        rear = newnode;
    }
}

void peek() {
    if (front == NULL) {
        printf("Queue is empty");
    }
    else {
        printf("Peek element is: %d", front->data);
    }
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);

    peek();

    return 0;
}