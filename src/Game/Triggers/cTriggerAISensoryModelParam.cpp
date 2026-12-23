#include "Game/Triggers/cTriggerAISensoryModelParam.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3E70
cTriggerParam* cTriggerAISensoryModelParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    return GAME_NEW cTriggerAISensoryModelParam;
}

// FUNCTION: 0x10BA41C0 ??_GcTriggerAISensoryModelParam@@UAEPAXI@Z
