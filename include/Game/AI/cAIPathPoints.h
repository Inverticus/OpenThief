#ifndef GAME_AI_CAIPATHPOINTS_H
#define GAME_AI_CAIPATHPOINTS_H

#include "Game/Core/cIntArray.h"

class AActor;
class PawnWrapper;
class cStateStack;

// The path points of the map.
class cAIPathPoints
{
public:
    // Puts a new AI on the path that is meant for it.
    bool StartPath(PawnWrapper* Pawn, cStateStack* States);
    void AppendSourceArray(AActor* Source, cPtrArray<AActor>* Actors); // adds what Source lists
};

#endif // GAME_AI_CAIPATHPOINTS_H
