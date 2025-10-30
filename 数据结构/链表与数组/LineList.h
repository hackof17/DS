#include <stdlib.h>
#include <stdio.h>
typedef struct ListNode{
    int data;
    struct ListNode* next;
}ListNode;

int InitNode(ListNode* L)
{
    L = (ListNode*)malloc(sizeof(ListNode));
    if (L == NULL) return 0;
    L->data = 0;
    L->next = NULL;
    return 1;
}

int InsertData(ListNode* L, int* arr, int n)
{
    ListNode *p, *s;
    int data;
    p = L;
    for (int i=0; i<n; i++){
        data = arr[i];
        if (i<2){
            s = (ListNode*)malloc(sizeof(ListNode));
            if (s == NULL) return 0;
            s->data = data;
            s->next = NULL;
            p->next = s;
            if(!i) p = s;
        } else {
            s = (ListNode*)malloc(sizeof(ListNode));
            if (s == NULL) return 0;
            s->data = data;
            s->next = p->next;
            p->next = s;
            if (i%2 == 0) p = s;
        }
    }
    return 1;
}

int InsertTail(ListNode* L, int* data, int n)
{
    ListNode *p, *s;
    p = L;
    for (int i=0; i<n; i++){
        s = (ListNode*)malloc(sizeof(ListNode));
        if (s == NULL) return 0;
        s->data = data[i];
        s->next = NULL;
        p->next = s;
        p = s;
    }
    return 1;
}
//01
void deleteValue(ListNode* L, int x)
{
    ListNode *p, *s;
    p = L;
    while (p->next != NULL){
        while (p->next->data == x){
            s = p->next;
            p->next = s->next;
            free(s);
        }
        p = p->next;
    }
}
//02
void deleteMinV(ListNode* L)
{
    ListNode *t, *s, *p;
    p = L->next;
    s = L;
    int MIN = p->data;
    while (p->next != NULL){
        if (p->next->data < MIN){
            s = p;
            MIN = p->next->data;
        }
        p = p->next;
    }
    t = s->next;
    s->next = t->next;
    free(t);
}
//03
void ReverseList(ListNode *L)
{
    ListNode *s, *p, *t;
    s = (ListNode*)malloc(sizeof(ListNode));
    p = L->next;
    s->data = p->data;
    s->next = NULL;
    L->next = s;
    t = p; p = p->next;
    free(t);
    while (p != NULL){
        s = (ListNode*)malloc(sizeof(ListNode));
        s->data = p->data;
        s->next = L->next;
        L->next = s;
        t = p; p = p->next;
        free(t);
    }
}
//04
void deleteRange(ListNode*L, int a, int b)
{
    ListNode *p, *t;
    p = L->next;
    while (p != NULL){
        if (p->data == a){
            if (p->next->data != b){
                t = p->next;
                p->next = t->next;
                free(t);
            } else break;
        } 
        else {p = p->next;}
    }
}
void getList(ListNode* L){
    ListNode *p;
    p = L;
    p = p->next;
    while (p != NULL){
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}