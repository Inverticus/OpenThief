#ifndef GAME_AI_CACTORSERIALIZER_H
#define GAME_AI_CACTORSERIALIZER_H

#include "Core/VTable.h"
#include "Game/Core/cIntArray.h"

class AActor;
class FArchive;

// Saves and restores the AI's pointers to actors: GAIGlobals->m_ActorSerializer. The player's pawn is
// saved as a flag, because it is another one after loading: the pointers to it are kept here until
// SetPlayer.
class cActorSerializer
{
public:
    cActorSerializer();
    virtual ~cActorSerializer();
    virtual void SerializeActor(FArchive& Ar, AActor** Actor);
    virtual void SetPlayer(AActor* Player); // fills in the pointers kept
    virtual void Forget(AActor** Actor);    // its owner is going away

    cPtrArray<AActor*> m_PlayerPointers; // 0x04
};

#endif // GAME_AI_CACTORSERIALIZER_H
