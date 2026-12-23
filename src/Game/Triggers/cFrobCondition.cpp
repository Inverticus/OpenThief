#include "Engine/EngineClasses.h"
#include "Game/Triggers/cFrobCondition.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10A8FA90
void cFrobCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_Frobbed, GetScript()->GetActor(), ANY_KEY);
}
