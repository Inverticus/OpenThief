#ifndef GAME_AI_CPOSITIONLIST_H
#define GAME_AI_CPOSITIONLIST_H

#include "Core/Core.h"

// The points a movement order walks through.
class cPositionList
{
public:
    virtual ~cPositionList();

    bool GetCurrent(FVector& Point);
    int FUN_10c3c2c0(int Unknown);      // moves along the path; 0 once it is over
};

#endif // GAME_AI_CPOSITIONLIST_H
