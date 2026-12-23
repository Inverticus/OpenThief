#include "Game/Triggers/cTriggerAIContextVolumeTypeParam.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA2FB0
cTriggerParam* cTriggerAIContextVolumeTypeParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    return GAME_NEW cTriggerAIContextVolumeTypeParam;
}
