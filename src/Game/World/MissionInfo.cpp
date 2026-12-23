#include "Game/World/MissionInfo.h"

#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10ABDEB0
void GetBriefingFileName(AEnterMissionInfo* Mission, FString* Name)
{
    if (!Extra(Mission)->GetArrayProperty(PROP_BriefingFileName, Name))
        *Name = Mission->BriefingFileName;
}

// FUNCTION: 0x10ABDEE0
void GetBriefingVoiceOver(AEnterMissionInfo* Mission, FString* Name)
{
    if (!Extra(Mission)->GetArrayProperty(PROP_BriefingVoiceOverSchemaName, Name))
        *Name = Mission->BriefingVoiceOverSchemaName;
}

// FUNCTION: 0x10ABDF10
bool CanAbortBriefing(AEnterMissionInfo* Mission)
{
    int Value = 0;
    if (!Mission->GetPropertyValue(PROP_AbortFlag, &Value))
        Value = Mission->AbortFlag;
    return Value == 1;
}

// FUNCTION: 0x10ABDF60
int GetHandDrawnMap0(AEnterMissionInfo* Mission)
{
    int Value = -1;
    if (!Mission->GetPropertyValue(PROP_HandDrawnMap0, &Value))
        return Mission->HandDrawnMap0;
    return Value;
}

// FUNCTION: 0x10ABDFA0
int GetHandDrawnMap1(AEnterMissionInfo* Mission)
{
    int Value = -1;
    if (!Mission->GetPropertyValue(PROP_HandDrawnMap1, &Value))
        return Mission->HandDrawnMap1;
    return Value;
}

// FUNCTION: 0x10ABDFE0
int GetHandDrawnMap2(AEnterMissionInfo* Mission)
{
    int Value = -1;
    if (!Mission->GetPropertyValue(PROP_HandDrawnMap2, &Value))
        return Mission->HandDrawnMap2;
    return Value;
}

// FUNCTION: 0x10ABE020
int GetHandDrawnMap3(AEnterMissionInfo* Mission)
{
    int Value = -1;
    if (!Mission->GetPropertyValue(PROP_HandDrawnMap3, &Value))
        return Mission->HandDrawnMap3;
    return Value;
}

// FUNCTION: 0x10ABE060
int GetHandDrawnMap4(AEnterMissionInfo* Mission)
{
    int Value = -1;
    if (!Mission->GetPropertyValue(PROP_HandDrawnMap4, &Value))
        return Mission->HandDrawnMap4;
    return Value;
}

// FUNCTION: 0x10ABE0A0
void GetPostStartMovie(AEnterMissionInfo* Mission, FString* Name)
{
    if (!Extra(Mission)->GetArrayProperty(PROP_PostStartMissionBinkFileName, Name))
        *Name = Mission->PostStartMissionBinkFileName;
}

// FUNCTION: 0x10ABE0D0
int GetAddedHandDrawnMap(AEnterMissionInfo* Mission)
{
    int Value = -1;
    if (!Mission->GetPropertyValue(PROP_HDMapAdded, &Value))
        return -1;
    return Value;
}

// FUNCTION: 0x10ABE100
bool ReplacesInventory(AEnterMissionInfo* Mission)
{
    int Value = 0;
    Mission->GetPropertyValue(PROP_InventoryReplaces, &Value);
    return Value == 1;
}

// FUNCTION: 0x10ABE130
bool IsDifficultyFixed(AEnterMissionInfo* Mission)
{
    int Value = 0;
    Mission->GetPropertyValue(PROP_DisableDifficultySelect, &Value);
    return Value == 1;
}
