#include "Game/Triggers/cSpawnAndLinkAction.h"

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerClassParam.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/SpawnActor.h"
#include "Game/World/cUObjectLinkManager.h"

// FUNCTION: 0x10A9E620
cSpawnAndLinkAction::cSpawnAndLinkAction() throw()
{
}

// FUNCTION: 0x10A9E630
int cSpawnAndLinkAction::GetKind()
{
    return ACTION_SpawnAndLink;
}

// FUNCTION: 0x10A9F440
int cSpawnAndLinkAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    cTriggerClassParam* ClassParam = (cTriggerClassParam*)Parameters->GetParameter(0);
    cTriggerLinkParam* LinkParam = (cTriggerLinkParam*)Parameters->GetParameter(1);
    AActor* Spawned = SpawnActor(((AActorExtra*)Script->GetActor())->GetLevel(), ClassParam->GetValue(), 1, 0,
                                 Script->GetActor()->Location, FVector(0, 0, 0), Script->GetActor()->Rotation,
                                 FRotator(0, 0, 0), false);
    cLink* Link;
    if (LinkParam->GetLinksFrom())
        Link = GetUObjectLinkManager()->AddLink(Spawned, Script->GetActor(), LinkParam->GetFlavorId());
    else
        Link = GetUObjectLinkManager()->AddLink(Script->GetActor(), Spawned, LinkParam->GetFlavorId());
    ULinkDataObject* Data = Link->GetData();
    if (Data)
        Data->m_name = FString(TextOf(LinkParam->m_LinkName));
    return 1;
}
