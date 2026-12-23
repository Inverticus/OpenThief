#include "Game/Triggers/cTriggerAIBehaviorModelParam.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA40F0
cTriggerParam* cTriggerAIBehaviorModelParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    return GAME_NEW cTriggerAIBehaviorModelParam;
}
