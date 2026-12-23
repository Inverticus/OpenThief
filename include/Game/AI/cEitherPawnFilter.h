#ifndef GAME_AI_CEITHERPAWNFILTER_H
#define GAME_AI_CEITHERPAWNFILTER_H

#include "Game/AI/cPawnFilter.h"

// The pawns that either of two filters picks.
class cEitherPawnFilter : public cPawnFilter
{
public:
    cEitherPawnFilter(cPawnFilter* First, cPawnFilter* Second);

    virtual bool Matches(APawn* Pawn);

    cPawnFilter* m_First;               // 0x04
    cPawnFilter* m_Second;              // 0x08
};

#endif // GAME_AI_CEITHERPAWNFILTER_H
