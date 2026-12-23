#include "Game/AI/cVisualSubsystem.h"

#include "Engine/EngineClasses.h"
#include "Game/AI/Class_10E97CA8.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAIManager.h"
#include "Game/Core/Class_10E5BC44.h"
#include "Game/Core/cEngineSystems.h"

// Takes the actor out of the array, if it has the flag that such arrays are about.
bool FUN_10c17bc0(AActor* Actor, cPtrArray<AActor>* Actors);

// FUNCTION: 0x10C17C10
void cVisualSubsystem::ClearReferences(AActor* Actor)
{
    FUN_10c17bc0(Actor, &Unknown10);
    FUN_10c17bc0(Actor, &Unknown1C);
    FUN_10c17bc0(Actor, &Unknown28);
    if (UnknownA4 == Actor)
        UnknownA4 = 0;
}

// FUNCTION: 0x10C184F0
void cVisualSubsystem::FUN_10c184f0()
{
    FVector Point;
    FUN_10c18430(m_Pawn->GetPlayer(), &Point, 1, false);
}

// FUNCTION: 0x10C186E0
void cVisualSubsystem::FUN_10c186e0()
{
    cPtrArray<AActor> Actors;
    GAIGlobals->Unknown10->FindInRadius(&Actors, m_Pawn->GetPawn()->Location, Unknown9C);
    for (int i = 0; i < Actors.m_Count; i++)
    {
        AActor* Actor = Actors[i];
        if (Actor && GAIGlobals->m_Manager->FUN_10c0b040())
            FUN_10c18520(Actor);
    }
}

// FUNCTION: 0x10C19B90
void cVisualSubsystem::FUN_10c19b90()
{
    APawn* Player = GEngineSystems->m_PlayerPawn;
    if (Player && m_Pawn->FUN_10dc1750()->Unknown1C.FindIndex(0x11) == -1)
        FUN_10c19810(Player);
}
