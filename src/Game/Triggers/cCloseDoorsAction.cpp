#include "Game/Physics/cDoorBody.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cCloseDoorsAction.h"

// FUNCTION: 0x10B8F6F0
cCloseDoorsAction::cCloseDoorsAction() throw()
{
}

// FUNCTION: 0x10B8FB00
int cCloseDoorsAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    cPtrArray<AActor> Doors =
        ((cTriggerLinkParam*)Parameters->GetParameter(0))->GetLinkedObjects(Script->GetActor(), 0);
    for (int i = 0; i < Doors.m_Count; i++)
    {
        AActor* Actor = Doors[i];
        if (Actor && Actor->IsA(AActor::StaticClass()))
        {
            cPhysicsObject* Physics = GetPhysicsObject(Actor);
            if (Physics && Physics->m_Type == PHYSICS_Body)
                ((cDoorBody*)Physics->GetCharacterBody())->Close();
        }
    }
    return 1;
}
