#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Triggers/cDestroyObjectsInVolumeAction.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/Class_10E6BE98.h"
#include "Game/World/cVolumeManager.h"

// FUNCTION: 0x10A95D90 ??0cDestroyObjectsInVolumeAction@@QAE@XZ

// FUNCTION: 0x10A95DA0
int cDestroyObjectsInVolumeAction::GetKind()
{
    return ACTION_DestroyObjectsInVolume;
}

// FUNCTION: 0x10A95EE0
cTriggerAction* cDestroyObjectsInVolumeActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cDestroyObjectsInVolumeAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A96E20
int cDestroyObjectsInVolumeAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                           cTriggerParameters* Parameters)
{
    cPtrArray<AActor> Volumes =
        ((cTriggerLinkParam*)Parameters->GetParameter(0))->GetLinkedObjects(Script->GetActor(), 0);
    for (int i = 0; i < Volumes.m_Count; i++)
    {
        AActor* Volume = Volumes[i];
        cVolumeOccupants* Occupants = GEngineSystems->m_VolumeManager->FindValue(Volume);
        for (std::list<AActor*>::iterator It = Occupants->m_Actors.begin(); It != Occupants->m_Actors.end(); ++It)
        {
            int Hidden;
            if (!(*It)->GetPropertyValue(PROP_Hidden, &Hidden) || !Hidden)
                GEngineSystems->m_ActorDestroyer->Destroy(*It, 0, 0);
        }
    }
    return 1;
}
