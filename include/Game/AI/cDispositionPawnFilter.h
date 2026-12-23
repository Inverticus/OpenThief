#ifndef GAME_AI_CDISPOSITIONPAWNFILTER_H
#define GAME_AI_CDISPOSITIONPAWNFILTER_H

#include "Game/AI/cPawnFilter.h"

class PawnWrapper;

// The pawns toward which an AI has one disposition: its enemies, or its friends.
class cDispositionPawnFilter : public cPawnFilter
{
public:
    cDispositionPawnFilter(PawnWrapper* Observer, int Disposition);

    virtual bool Matches(APawn* Pawn);

    PawnWrapper* m_Observer;            // 0x04
    int m_Disposition;                  // 0x08, an EFactionDisposition
};

#endif // GAME_AI_CDISPOSITIONPAWNFILTER_H
