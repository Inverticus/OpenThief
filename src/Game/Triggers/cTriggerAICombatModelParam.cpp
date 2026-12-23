#include "Game/Triggers/cTriggerAICombatModelParam.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3F10
cTriggerParam* cTriggerAICombatModelParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    return GAME_NEW cTriggerAICombatModelParam;
}
