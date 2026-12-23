#include "Game/World/ActorView.h"

#include "Game/Camera/cT3Camera.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/LevelExtra.h"

// FUNCTION: 0x10A491B0
bool IsActorWithinView(AActor* Actor)
{
    static float ViewDistance;          // the level's LeavingDistance
    static bool IsViewDistanceRead;
    bool Known = IsViewDistanceRead;
    if (!Known)
    {
        ALevelInfo* Info = GEngineSystems->m_PlayerPawn->XLevel->GetLevelInfo();
        if (Info)
        {
            Info->GetPropertyValue(PROP_LeavingDistance, (int*)&ViewDistance);
            ViewDistance *= 16.0f;
            IsViewDistanceRead = true;
            Known = true;
        }
    }
    if (!Known)
        return false;
    FVector Delta = Actor->Location - GEngineSystems->m_PlayerPawn->Location;
    return Dot(Delta, Delta) < ViewDistance * ViewDistance
        || Dot(Delta, Extra(GEngineSystems->m_Camera->m_Rotation).Vector()) > 0.0f;
}
