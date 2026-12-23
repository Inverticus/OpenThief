#include "Game/AI/State_Dead.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10BCE8D0
void State_Dead::Serialize(FArchive& Ar)
{
    DeathState::Serialize(Ar);
    Ar.Serialize(&Unknown54, 1);
}

// FUNCTION: 0x10BCEBC0
State_Dead::State_Dead(cAIBrain* Brain, cAIStateFactory* Factory, bool Unknown54, AActor* Killer,
    cHitInfo* Hit, int FallMotion)
    : DeathState(Brain, Factory, FallMotion, Killer, Hit, false), Unknown54(Unknown54)
{
}
