// Game/cConversationManager_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cConversationManager.h"

class Class_10E5D548_Unknown10
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual int Virtual20();
};

// FUNCTION: 0x10A13150 ?FindChildByKey@cConversationManager@@UAEPAVClass_10E5D548_Unknown10@@H@Z
Class_10E5D548_Unknown10* cConversationManager::FindChildByKey(int A)
{
    for (int i = 0; i < m_ChildCount; i++)
    {
        if (m_Children[i]->Virtual20() == A)
            return m_Children[i];
    }
    return 0;
}
