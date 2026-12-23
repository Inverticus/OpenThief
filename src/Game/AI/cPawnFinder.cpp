#include "Game/AI/cPawnFinder.h"

#include "Engine/EngineClasses.h"
#include "Game/AI/AIGeometry.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/LevelExtra.h"

float Abs(float Value);

// Whether the controller's pawn is one the search picks. The player's is not.
// FUNCTION: 0x10C1A170
bool IsPawnToFind(AController* Controller, const FVector* Center, float RadiusSquared,
    cPawnFilter* Filter, float MaxHeight)
{
    if (!Controller->Pawn)
        return false;
    if (Controller->ObjectFlags & RF_Destroyed)
        return false;
    if (Controller->Pawn->ObjectFlags & RF_Destroyed)
        return false;
    if (!Controller->Pawn->Controller || ((cActorVirtuals*)Controller->Pawn)->IsPlayer())
        return false;
    int Hidden = 0;
    if (!Virtuals(Controller->Pawn)->Virtual35() && Controller->Pawn->GetPropertyValue(PROP_Hidden, &Hidden)
        && Hidden)
    {
        return false;
    }
    if (DistanceSquared3D(*Center, Controller->Pawn->Location) > RadiusSquared)
        return false;
    if (MaxHeight != 0.0f && Abs(Controller->Pawn->Location.Z - Center->Z) > MaxHeight)
        return false;
    if (Filter && !Filter->Matches(Controller->Pawn))
        return false;
    return true;
}

// FUNCTION: 0x10C1A0C0
void AddRefPawnFinder()
{
    if (!GPawnFinder)
    {
        EnterMemoryScope();
        GPawnFinder = GAME_NEW cPawnFinder;
        LeaveMemoryScope();
    }
    GPawnFinder->m_RefCount++;
}

// FUNCTION: 0x10C1A130
void ReleasePawnFinder()
{
    GPawnFinder->m_RefCount--;
    if (GPawnFinder->m_RefCount == 0)
    {
        delete GPawnFinder;
        GPawnFinder = 0;
    }
}

// FUNCTION: 0x10C1A160
cPawnFinder* GetPawnFinder()
{
    return GPawnFinder;
}

// FUNCTION: 0x10C1A310
void cPawnFinder::FindPawns(cPtrArray<APawn>* Pawns, const FVector* Center, float Radius, cPawnFilter* Filter,
    float MaxHeight)
{
    if (!GEngineSystems || !GEngineSystems->m_Level || !*GEngineSystems->m_Level)
        return;
    ALevelInfo* Info = (*GEngineSystems->m_Level)->GetLevelInfo();
    if (!Info)
        return;
    Radius *= Radius;
    for (AController* Controller = Info->ControllerList; Controller; Controller = Controller->nextController)
    {
        if (IsPawnToFind(Controller, Center, Radius, Filter, MaxHeight))
            Pawns->Append(Controller->Pawn);
    }
}
