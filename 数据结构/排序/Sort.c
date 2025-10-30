#include <stdio.h>
#include <stdlib.h>
#include "Method.h"


int main()
{
    int n=5;
    int arr[] = {4,5,1,3,6,2};
    MergeSort(arr, 0, n);
    for (int i=0; i<n+1; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}