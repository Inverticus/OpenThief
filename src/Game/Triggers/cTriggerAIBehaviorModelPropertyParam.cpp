#include "Game/Triggers/cTriggerAIBehaviorModelPropertyParam.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3BF0
cTriggerParam* cTriggerAIBehaviorModelPropertyParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    return GAME_NEW cTriggerAIBehaviorModelPropertyParam;
}
