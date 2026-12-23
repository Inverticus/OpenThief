#include "Game/Core/CoreExtra.h"
#include "Game/World/cUObjectLinkManager.h"

const DWORD RF_Destroyed = 0x800000;

// FUNCTION: 0x10B0F4A0
int ULinkDataObject::Virtual24()
{
    if (LinkOf(this) && LinkOf(this)->GetFrom())
        return LinkOf(this)->GetFrom()->Virtual24();
    return -1;
}

// FUNCTION: 0x10B0F7A0
int cLinkData::GetFlavor()
{
    if (m_LinkFlavor == 0)
        m_LinkFlavor = ((cLinkData*)GetClass()->ClassDefaultObject)->m_LinkFlavor;
    return m_LinkFlavor;
}

// The link goes with its data.
// FUNCTION: 0x10B0F7F0
void ULinkDataObject::Destroy()
{
    Extra(this)->SetFlags(RF_Destroyed);
    if (LinkOf(this))
    {
        cPtrArray<cLink> Found;
        GetUObjectLinkManager()->GetLinks(LinkOf(this)->GetFrom(), LinkOf(this)->GetTo(), m_LinkFlavor, &Found);
        for (int i = 0; i < Found.m_Count; i++)
        {
            if (Found[i] == LinkOf(this))
            {
                GetUObjectLinkManager()->RemoveLink(Found[i]);
                break;
            }
        }
        LinkOf(this) = 0;
    }
    UObject::Destroy();
}
