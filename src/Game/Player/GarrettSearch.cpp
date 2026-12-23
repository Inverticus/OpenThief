#include "Core/Core.h"
#include "Engine/EngineClasses.h"
#include "T3Player/T3PlayerClasses.h"
#include "Game/Player/GarrettSearch.h"

// FUNCTION: 0x10B3C050
APawn* __stdcall GetClosestAIInRange(AGarrett* Garrett)
{
    AActor* Actor = Garrett->closestAIInRange;
    if (Actor)
        return Cast<APawn>(Actor);
    return 0;
}
