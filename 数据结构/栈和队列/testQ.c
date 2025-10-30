#include <stdio.h>
#include "Queue.h"

int main()
{
    Queue Que;
    LinkQueue Q = &Que;
    InitQueue(Q);
    for (int i=0; i<5; i++){
        Enqueue(Q, i);
    }
    getQ(Q);
    return 0;
}