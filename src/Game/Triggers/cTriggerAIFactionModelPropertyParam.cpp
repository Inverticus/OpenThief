#include "Game/Triggers/cTriggerAIFactionModelPropertyParam.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3DD0
cTriggerParam* cTriggerAIFactionModelPropertyParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    return GAME_NEW cTriggerAIFactionModelPropertyParam;
}
