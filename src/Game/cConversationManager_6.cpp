// Game/cConversationManager_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A80E60.h"

class cConversationManager
{
public:
    UNKNOWN_VIRTUALS(0, 29);
    virtual void FUN_10a13480(int Param);

    char Unknown04[4];
    int m_ChildCount;
    char Unknown0C[4];
    Class_10A80E60** m_Children;
};

// FUNCTION: 0x10A13480 ?FUN_10a13480@cConversationManager@@UAEXH@Z
void cConversationManager::FUN_10a13480(int Param)
{
    for (int i = 0; i < m_ChildCount; i++)
        m_Children[i]->DispatchToElements(Param);
}
