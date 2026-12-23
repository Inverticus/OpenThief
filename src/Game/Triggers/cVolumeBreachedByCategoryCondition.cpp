#include "Core/Core.h"
#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/cVolumeBreachedByCategoryCondition.h"
#include "Game/World/cVolumeKey.h"

// FUNCTION: 0x10A91150
cTriggerCondition* cVolumeBreachedByCategoryConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cVolumeBreachedByCategoryCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10A91510
void cVolumeBreachedByCategoryCondition::StartListening()
{
    cPtrArray<AActor> Volumes =
        ((cTriggerLinkParam*)GetParameters()->GetParameter(0))->GetLinkedObjects(GetScript()->GetActor(), 0);
    for (int i = 0; i < Volumes.m_Count; i++)
    {
        cVolumeKey Key;
        AActor* Volume = Cast<AActor>(Volumes[i]);
        Key.m_Actor = Volume;
        GMessageRouter->Register(this, MSG_VolumeEntered, ANY_SENDER, &Key);
    }
}
