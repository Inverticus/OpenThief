#include "Game/Triggers/cTriggerAIMovementModelParam.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3FB0
cTriggerParam* cTriggerAIMovementModelParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    return GAME_NEW cTriggerAIMovementModelParam;
}
