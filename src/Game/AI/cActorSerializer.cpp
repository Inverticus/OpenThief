// The AI's pointers to actors in a saved game.

#include "Game/AI/cActorSerializer.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Core/FArchive.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10C0AD70
cActorSerializer::cActorSerializer()
{
}

// FUNCTION: 0x10C0AD90
cActorSerializer::~cActorSerializer()
{
}

// FUNCTION: 0x10C0AE90 ??_GcActorSerializer@@UAEPAXI@Z

// FUNCTION: 0x10C0ADD0
void cActorSerializer::SetPlayer(AActor* Player)
{
    for (int i = 0; i < m_PlayerPointers.m_Count; i++)
        *m_PlayerPointers[i] = Player;
    m_PlayerPointers.SetCount(0);
}

// FUNCTION: 0x10C0AEB0
void cActorSerializer::SerializeActor(FArchive& Ar, AActor** Actor)
{
    bool IsPlayer = Actor && *Actor && GEngineSystems && GEngineSystems->m_PlayerPawn == *Actor;
    Ar.Serialize(&IsPlayer, 1);
    if (IsPlayer)
    {
        if (Ar.ArIsLoading)
        {
            m_PlayerPointers.Append(Actor);
            *Actor = 0;
        }
    }
    else
    {
        Ar << *(UObject**)Actor;
    }
}
