#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push(int value)
{
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

void peek()
{
    if (top == NULL)
    {
        printf("Stack is empty!\n");
        return;
    }

    printf("Top element: %d\n", top->data);
}

int main()
{
    push(10);
    push(20);
    push(30);

    peek();

    return 0;
}
