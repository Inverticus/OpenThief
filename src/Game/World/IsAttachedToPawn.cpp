#include "Game/World/IsAttachedToPawn.h"

#include "Engine/EngineClasses.h"
#include "Game/World/cUObjectLinkManager.h"

// FUNCTION: 0x10ABC8F0
bool IsAttachedToPawn(AActor* Object)
{
    cPtrArray<cLink> Links;
    GetUObjectLinkManager()->GetLinks(0, Object, LINK_RigidAttachment, &Links);
    if (Links.m_Count)
    {
        UObject* Holder = Links[0]->GetFrom();
        if (Holder->IsA(APawn::StaticClass()))
            return true;
    }
    return false;
}
