#include "Game/Triggers/cChangeSkinAction.h"

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/Class_10970890.h"

// FUNCTION: 0x10AA25D0
cChangeSkinAction::cChangeSkinAction() throw()
{
}

// FUNCTION: 0x10AA25E0
int cChangeSkinAction::GetKind()
{
    return ACTION_ChangeSkin;
}

// FUNCTION: 0x10AA25F0
int cChangeSkinAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    Class_10970890* Mesh = Extra(Script->GetActor())->GetStaticMesh();
    if (!Mesh)
        return 1;
    Object_10970890* Source = Mesh->FUN_10970890();
    if (Source)
    {
        int Skin = Source->Virtual23(Parameters->GetString(0));
        if (Skin != -1)
            Mesh->SetSkin(Script->GetActor(), Skin);
    }
    return 1;
}
