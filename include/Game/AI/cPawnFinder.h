#ifndef GAME_AI_CPAWNFINDER_H
#define GAME_AI_CPAWNFINDER_H

#include "Core/Core.h"
#include "Game/AI/cPawnFilter.h"
#include "Game/Core/cIntArray.h"

// Finds pawns near a place. There is one, counted by those who use it.
class cPawnFinder
{
public:
    cPawnFinder() : m_RefCount(0) {}

    // Appends the pawns within Radius of Center that Filter picks. MaxHeight limits the difference in
    // height; 0 does not.
    void FindPawns(cPtrArray<APawn>* Pawns, const FVector* Center, float Radius, cPawnFilter* Filter,
        float MaxHeight);

    int m_RefCount;                     // 0x00
};

extern cPawnFinder* GPawnFinder;        // 0x10FF708C

void AddRefPawnFinder();                // creates it for the first user
void ReleasePawnFinder();               // and deletes it after the last
cPawnFinder* GetPawnFinder();

#endif // GAME_AI_CPAWNFINDER_H
