// Game/cAIManager_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Struct_10AA3520.h"

extern Struct_10AA3520* DAT_10f35dec;

class cAIManager
{
public:
    UNKNOWN_VIRTUALS(0, 18);
    virtual void UpdateControllers();
    virtual void Virtual19(int A, int B);

    char m_Active[8];
    int m_UpdateIndex;
    char Unknown10[4];
    int m_Controllers;
    char Unknown18[0x28];
    bool m_UpdateAll;
};

// FUNCTION: 0x10C0B870 ?UpdateControllers@cAIManager@@UAEXXZ
void cAIManager::UpdateControllers()
{
    if (DAT_10f35dec && DAT_10f35dec->Unknown08)
    {
        if (m_UpdateAll)
        {
            Virtual19(0, m_Controllers);
            return;
        }
        if (m_UpdateIndex < m_Controllers)
            Virtual19(m_UpdateIndex, m_UpdateIndex + 1);
        m_UpdateIndex = m_UpdateIndex + 1;
        if (m_UpdateIndex >= m_Controllers)
            m_UpdateIndex = 0;
    }
}
