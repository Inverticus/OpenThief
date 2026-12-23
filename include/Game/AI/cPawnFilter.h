#ifndef GAME_AI_CPAWNFILTER_H
#define GAME_AI_CPAWNFILTER_H

class APawn;

// Picks pawns out of a search: see cPawnFinder.h.
class cPawnFilter
{
public:
    virtual bool Matches(APawn* Pawn) = 0;
};

#endif // GAME_AI_CPAWNFILTER_H
