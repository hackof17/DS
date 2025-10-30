#include <stdlib.h>
#include <stdio.h>
typedef struct Node{
    int data;
    struct Node *next;
}Node, *LinkNode;

typedef struct {
    LinkNode front;
    LinkNode rear;
}Queue, *LinkQueue;

int InitQueue(LinkQueue Q)
{
    Q->front = (LinkNode)malloc(sizeof(Node));
    if (Q->front == NULL) return 0;
    Q->rear = Q->front;
    Q->front->next = NULL;
    return 1;
}

int IsEmpty(LinkQueue Q)
{
    if (Q->front == Q->rear) return 1;
    else return 0;
}

int Enqueue(LinkQueue Q, int x)
{
    LinkNode p;
    p = (LinkNode)malloc(sizeof(Node));
    if (p == NULL) return 0;
    p->next = NULL; p->data = x;
    Q->rear->next = p;
    Q->rear = p;
    return 1;
}

int Dequeue(LinkQueue Q, int* x)
{
    if (IsEmpty(Q)) return 0;
    LinkNode p;
    p = Q->front->next; (*x) = p->data;
    Q->front->next = p->next;
    if (Q->front->next == NULL) Q->rear = Q->front;
    free(p);
    return 1;
}

void getQ(LinkQueue Q)
{
    LinkNode p = Q->front->next;
    while (p != NULL){
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}