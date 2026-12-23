#include "Game/Triggers/cStopRotatingAction.h"

#include "Game/Core/cEngineSystems.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/cRotatingActorManager.h"

// FUNCTION: 0x10A9CDB0
cStopRotatingAction::cStopRotatingAction() throw()
{
}

// FUNCTION: 0x10A9CDC0
int cStopRotatingAction::GetKind()
{
    return ACTION_StopRotating;
}

// FUNCTION: 0x10A9CF40
int cStopRotatingAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    AActor* Actor = Script->GetActor();
    FRotator Rate(0, 0, 0);
    Extra(Actor)->SetPropertyValue(PROP_RotationRate, (int*)&Rate);
    int Value = 0;
    Actor->GetPropertyValue(0x800526, &Value);
    GEngineSystems->m_RotatingActors->AddIfRotating(Actor, Value);
    return 1;
}
