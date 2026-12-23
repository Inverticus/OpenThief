#include "Game/Triggers/cTriggerAICombatModelPropertyParam.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3C90
cTriggerParam* cTriggerAICombatModelPropertyParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    return GAME_NEW cTriggerAICombatModelPropertyParam;
}
