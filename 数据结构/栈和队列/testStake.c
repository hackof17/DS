#include <stdlib.h>
#include <stdio.h>
#include "Stake.h"

int main()
{
    LinkS S;
    InitStake(&S);
    if (MatchBracket(S)) printf("匹配成功\n");
    else printf("匹配失败\n");
    return 0;
}