#include "Game/Triggers/cTriggerAISensoryModelPropertyParam.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3B50
cTriggerParam* cTriggerAISensoryModelPropertyParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    return GAME_NEW cTriggerAISensoryModelPropertyParam;
}
