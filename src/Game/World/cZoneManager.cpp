#include "Game/World/cZoneManager.h"

#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/World/ActorExtra.h"

typedef cListNode<AZoneProperties*> cZonePropertiesNode;

static cZoneManager* ZoneManager;       // 0x10F35DBC

// FUNCTION: 0x109E2A50
void cZoneManager::RegisterMessages()
{
    if (GMessageRouter)
    {
        GMessageRouter->Register(this, MSG_ActorSpawned, ANY_SENDER, ANY_KEY);
        GMessageRouter->Register(this, MSG_ActorLoaded, ANY_SENDER, ANY_KEY);
    }
}

// FUNCTION: 0x109E2AE0
void cZoneManager::Clear()
{
    for (int i = 0; i < m_Zones.m_Count; i++)
    {
        cZonePropertiesList* Zone = m_Zones[i];
        if (Zone && Zone->m_Head)
        {
            cZonePropertiesNode* Node = Zone->m_Head;
            do
            {
                cZonePropertiesNode* Next = Node->m_Next;
                delete Node;
                Node = Next;
            } while (Node);
        }
        delete m_Zones[i];
        m_Zones[i] = 0;
    }
}

// FUNCTION: 0x109E2B40
void cZoneManager::RemoveFromAnyZone(AZoneProperties* Properties)
{
    for (int i = 0; i < m_Zones.m_Count; i++)
    {
        cZonePropertiesList* Zone = m_Zones[i];
        if (!Zone)
            continue;
        for (cZonePropertiesNode* Node = Zone->m_Head; Node; Node = Node->m_Next)
        {
            if (Node->m_Item == Properties)
            {
                Zone->Unlink(Node);
                delete Node;
                return;
            }
        }
    }
}

// FUNCTION: 0x109E2BD0
int cZoneManager::FindZoneOf(AZoneProperties* Properties)
{
    for (int i = 0; i < m_Zones.m_Count; i++)
    {
        cZonePropertiesList* Zone = m_Zones[i];
        if (!Zone)
            continue;
        for (cZonePropertiesNode* Node = Zone->m_Head; Node; Node = Node->m_Next)
        {
            if (Node->m_Item == Properties)
                return i;
        }
    }
    return -1;
}

// FUNCTION: 0x109E2C10
void cZoneManager::RemoveFromZone(int Zone, AZoneProperties* Properties)
{
    if (Zone >= 0 && Zone < m_Zones.m_Count)
    {
        cZonePropertiesList* List = m_Zones[Zone];
        if (List)
        {
            for (cZonePropertiesNode* Node = List->m_Head; Node; Node = Node->m_Next)
            {
                if (Node->m_Item == Properties)
                {
                    List->Unlink(Node);
                    delete Node;
                    return;
                }
            }
        }
        RemoveFromAnyZone(Properties);
        return;
    }
    RemoveFromAnyZone(Properties);
}

// FUNCTION: 0x109E2C70
cZoneManager* GetZoneManager()
{
    if (!ZoneManager)
    {
        EnterMemoryScope();
        ZoneManager = GAME_NEW cZoneManager;
        LeaveMemoryScope();
    }
    return ZoneManager;
}

// FUNCTION: 0x109E2CE0
void cZoneManager::OnActorDeleted(UObject* Sender, cMessageKey* Key, void* Data)
{
    AZoneProperties* Properties = Cast<AZoneProperties>(Sender);
    RemoveFromZone(Properties->m_FleshBSPZone, Properties);
}

// FUNCTION: 0x109E2E70
bool cZoneManager::GetZoneProperties(int Zone, cPtrArray<AZoneProperties>* Found, bool All)
{
    if (Zone < 0 || Zone >= m_Zones.m_Count)
        return false;
    cZonePropertiesList* List = m_Zones[Zone];
    if (!List)
        return false;
    for (cZonePropertiesNode* Node = List->m_Head; Node; Node = Node->m_Next)
    {
        bool Take = All;
        if (!Take)
        {
            int Active;
            if (Node->m_Item->GetPropertyValue(PROP_ZoneIsActive, &Active))
                Take = Active == 1;
        }
        if (Take)
            Found->Append(Node->m_Item);
    }
    return true;
}

// FUNCTION: 0x109E2F00
bool cZoneManager::GetZonePropertiesWith(int Zone, int Property, cPtrArray<AZoneProperties>* Found, bool All)
{
    if (Zone < 0 || Zone >= m_Zones.m_Count)
        return false;
    cZonePropertiesList* List = m_Zones[Zone];
    if (!List)
        return false;
    for (cZonePropertiesNode* Node = List->m_Head; Node; Node = Node->m_Next)
    {
        bool Take = true;
        if (!All)
        {
            int Active;
            if (!Node->m_Item->GetPropertyValue(PROP_ZoneIsActive, &Active))
                Take = false;
            else
                Take = Active == 1;
        }
        if (Extra(Node->m_Item)->HasProperty(Property, 0) && Take)
            Found->Append(Node->m_Item);
    }
    return true;
}

// FUNCTION: 0x109E2FA0
void cZoneManager::OnActorSpawned(UObject* Sender, cMessageKey* Key, void* Data)
{
    if (!Sender->IsA(AZoneProperties::StaticClass()))
        return;
    AZoneProperties* Properties = Cast<AZoneProperties>(Sender);
    if (Properties->m_FleshBSPZone != -1)
        AddToZone(Properties->m_FleshBSPZone, Properties);
    GMessageRouter->Register(this, MSG_ActorDeleted, Properties, ANY_KEY);
    GMessageRouter->Register(this, MSG_ActorDestroyed, Properties, ANY_KEY);
    GMessageRouter->Register(this, MSG_ZoneChanged, Properties, ANY_KEY);
}

// FUNCTION: 0x109E3060
void cZoneManager::OnZoneChanged(UObject* Sender, cMessageKey* Key, void* Data)
{
    AZoneProperties* Properties = Cast<AZoneProperties>(Sender);
    int OldZone = FindZoneOf(Properties);
    int NewZone = ((cZoneChange*)Data)->NewZone;
    if (OldZone != NewZone)
    {
        RemoveFromZone(OldZone, Properties);
        if (NewZone != -1)
            AddToZone(NewZone, Properties);
    }
}

// FUNCTION: 0x109E2A90 ?Unlink@?$cLinkedList@PAVAZoneProperties@@@@QAEXPAU?$cListNode@PAVAZoneProperties@@@@@Z
