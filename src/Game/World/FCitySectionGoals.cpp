#include "Game/World/FCitySectionGoals.h"

// FUNCTION: 0x10B22640
void FCitySectionGoals::Empty(INT Slack)
{
    for (INT i = 0; i < ArrayNum; i++)
        (*this)(i).~FsCitySectionGoal();
    ArrayNum = 0;
    ArrayMax = Slack;
    Realloc(sizeof(FsCitySectionGoal));
}
