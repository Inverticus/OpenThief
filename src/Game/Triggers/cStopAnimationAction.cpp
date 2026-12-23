#include "Game/Triggers/cStopAnimationAction.h"

#include "Game/Animation/UMesh.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10AA0EA0
cStopAnimationAction::cStopAnimationAction() throw()
{
}

// FUNCTION: 0x10AA0F10
int cStopAnimationAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                  cTriggerParameters* Parameters)
{
    AActor* Actor = Script->GetActor();
    if (Actor)
    {
        if (Actor->bIsPawn && !Virtuals(Actor)->IsPlayer())
            return 1;
        UMeshInstance* Instance = Extra(Actor)->GetMesh()->MeshGetInstance(Actor);
        if (Instance)
            Instance->StopAnimating();
    }
    return 1;
}
