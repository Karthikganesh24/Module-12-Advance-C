#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void display() {
    struct Node *p = head;

    if (p == NULL) {
        printf("Stack is empty");
        return;
    }

    printf("Stack elements are:\n");

    while (p != NULL) {
        printf("%d\n", p->data);
        p = p->next;
    }
}

int main() {
    struct Node *newnode;

    newnode = (struct Node *)malloc(sizeof(struct Node));
    newnode->data = 30;
    newnode->next = head;
    head = newnode;

    newnode = (struct Node *)malloc(sizeof(struct Node));
    newnode->data = 20;
    newnode->next = head;
    head = newnode;

    newnode = (struct Node *)malloc(sizeof(struct Node));
    newnode->data = 10;
    newnode->next = head;
    head = newnode;

    display();

    return 0;
}