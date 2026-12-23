#include "Game/World/cMissionExit.h"

#include "Game/Core/cEngineSystems.h"
#include "Game/Core/cObjectIterator.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/LevelTravel.h"
#include "T3Game/T3GameClasses.h"

// FUNCTION: 0x10AC87C0
cMissionExit::cMissionExit()
{
}

// FUNCTION: 0x10AC87F0
void cMissionExit::ReadDestination(AExitMissionInfo* Info, FString* MapName, FString* TeleportName)
{
    if (!Extra(Info)->GetArrayProperty(PROP_ExitDestMapName, MapName))
        *MapName = Info->DestMapName;
    if (!Extra(Info)->GetArrayProperty(PROP_ExitDestTeleportName, TeleportName))
        *TeleportName = Info->DestTeleportName;
}

// FUNCTION: 0x10AC89C0
AExitMissionInfo* cMissionExit::FindInfo()
{
    AExitMissionInfo* Found = 0;
    for (cClassIterator<AExitMissionInfo> It; It.IsValid(); It.Next())
    {
        AExitMissionInfo* Info = (AExitMissionInfo*)It.GetObject();
        int Value = 0;
        int IsEntryMaps;
        if (!Info->GetPropertyValue(PROP_EntryMapObjectFlag, &Value))
            IsEntryMaps = Info->EntryMapObjectFlag;
        else
            IsEntryMaps = Value;
        if (!IsEntryMaps)
            Found = (AExitMissionInfo*)It.GetObject();
    }
    return Found;
}

// FUNCTION: 0x10AC8AE0
void cMissionExit::Travel()
{
    AExitMissionInfo* Info = FindInfo();
    if (Info)
    {
        FString MapName;
        FString TeleportName;
        FString FirstVisitGlobalVar;
        ReadDestination(Info, &MapName, &TeleportName);
        if (!Extra(Info)->GetArrayProperty(PROP_FirstVisitGlobalVar, &FirstVisitGlobalVar))
            FirstVisitGlobalVar = Info->FirstVisitGlobalVar;
        RequestTravel(GEngineSystems->m_PlayerPawn, MapName, TeleportName, 0, 0, FirstVisitGlobalVar, 0);
    }
}

// FUNCTION: 0x10AC8BE0
void cMissionExit::GetDestination(FString* MapName, FString* TeleportName)
{
    AExitMissionInfo* Info = FindInfo();
    if (Info)
        ReadDestination(Info, MapName, TeleportName);
}
