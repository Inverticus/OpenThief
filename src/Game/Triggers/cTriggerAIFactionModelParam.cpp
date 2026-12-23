#include "Game/Triggers/cTriggerAIFactionModelParam.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA4050
cTriggerParam* cTriggerAIFactionModelParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    return GAME_NEW cTriggerAIFactionModelParam;
}
