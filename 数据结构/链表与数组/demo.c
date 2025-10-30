#include <stdlib.h>
#include <stdio.h>
#include "LineList.h"

int main()
{
    ListNode L;
    InitNode(&L);
    int n, t, x, *arr;
    scanf("%d", &n);
    arr = (int*)malloc(n*sizeof(int));
    for (int i=0; i<n; i++){
        scanf("%d", arr+i);
    }
    InsertTail(&L, arr, n);
    getList(&L);
    deleteRange(&L, 3, 4);
    getList(&L);
    return 0;
}