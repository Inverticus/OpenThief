#include "Game/Triggers/cTriggerAIMovementModelPropertyParam.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3D30
cTriggerParam* cTriggerAIMovementModelPropertyParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    return GAME_NEW cTriggerAIMovementModelPropertyParam;
}
