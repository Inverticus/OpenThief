#include "Game/Core/Memory.h"
#include "Game/Triggers/cTriggerDoorStateParam.h"

// FUNCTION: 0x10B8EC00
void cTriggerDoorStateParam::FirstValue()
{
    GDoorStateValue = 0;
}

// FUNCTION: 0x10B8EC10
void cTriggerDoorStateParam::NextValue()
{
    if (GDoorStateValue < DOORSTATE_Count)
        GDoorStateValue++;
}

// FUNCTION: 0x10B8EC30
int cTriggerDoorStateParam::IsAtEnd()
{
    return GDoorStateValue >= DOORSTATE_Count;
}

// FUNCTION: 0x10B8EC40 ??1cTriggerParam@@UAE@XZ

// FUNCTION: 0x10B8EC50
cTriggerParam* cTriggerDoorStateParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    EnterMemoryScope();
    cTriggerDoorStateParam* Param = GAME_NEW cTriggerDoorStateParam;
    LeaveMemoryScope();
    return Param;
}

// FUNCTION: 0x10B8ECA0
cString cTriggerDoorStateParam::GetText()
{
    return cString(GDoorStateNames[m_Value]);
}

// FUNCTION: 0x10B8ECD0
cString cTriggerDoorStateParam::GetCurrentValue()
{
    return cString(GDoorStateNames[GDoorStateValue]);
}
