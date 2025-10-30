#include <stdlib.h>
#include <stdio.h>

typedef struct Linknode{
    char data;
    struct Linknode* next;
}LinkStake, *LinkS;

int InitStake(LinkS *S)
{
    *S = (LinkStake*)malloc(sizeof(LinkStake));
    if (*S == NULL) return 0;
    (*S)->next = NULL;
    return 1;
}

int IsEmpty(LinkStake* S)
{
    if (S->next == NULL) return 1;
    return 0;
}

int Pop(LinkStake* S)
{
    if (IsEmpty(S)) return 0; 
    LinkStake *p = S->next;
    S->next = p->next;
    free(p);
    return 1;
}

char getTop(LinkStake* S)
{
    if (IsEmpty(S)) return '\0';
    return S->next->data;
}

int Push(LinkStake* S, char c)
{
    LinkStake *s = (LinkStake*)malloc(sizeof(LinkStake));
    if (s == NULL) return 0;
    s->data = c;
    s->next = S->next;
    S->next = s;
    return 1;
}

void getStake(LinkStake* S)
{
    LinkStake* p;
    p = S->next;
    while (p != NULL){
        printf("%c", p->data);
        p = p->next;
    }
    printf("\n");
}

int MatchBracket(LinkStake *S)
{
    char c;
    while (1){
        scanf("%c", &c);
        if (c == '#') break;
        switch (c){
            case '(': 
            case '[':
            case '{': Push(S, c); break;
            case ')':
                if (!IsEmpty(S) && getTop(S) == '('){
                    Pop(S);
                } else {
                    return 0;
                }
                break;
            case ']':
                if (!IsEmpty(S) && getTop(S) == '['){
                    Pop(S);
                } else {
                    return 0;
                }
                break;
            case '}': 
                if (!IsEmpty(S) && getTop(S) == '{'){
                    Pop(S);
                } else {
                    return 0;
                }
                break;
            default:
                break;
        }
    }
    return IsEmpty(S);
}