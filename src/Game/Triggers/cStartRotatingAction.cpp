#include "Game/Triggers/cStartRotatingAction.h"

#include "Game/Core/cEngineSystems.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerFloatParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/cRotatingActorManager.h"

// FUNCTION: 0x10A9CDA0
int cStartRotatingAction::GetKind()
{
    return ACTION_StartRotating;
}

// FUNCTION: 0x10A9CDD0
cStartRotatingAction::cStartRotatingAction() throw()
{
}

// FUNCTION: 0x10A9CE80
int cStartRotatingAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                  cTriggerParameters* Parameters)
{
    AActor* Actor = Script->GetActor();
    float X = ((cTriggerFloatParam*)Parameters->GetParameter(0))->GetValue();
    float Y = ((cTriggerFloatParam*)Parameters->GetParameter(1))->GetValue();
    float Z = ((cTriggerFloatParam*)Parameters->GetParameter(2))->GetValue();
    FRotator Rate((int)Y, (int)Z, (int)X);
    Extra(Actor)->SetPropertyValue(PROP_RotationRate, (int*)&Rate);
    int Value = 0;
    Actor->GetPropertyValue(0x800526, &Value);
    GEngineSystems->m_RotatingActors->AddIfRotating(Actor, Value);
    return 1;
}
