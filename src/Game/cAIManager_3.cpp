// Game/cAIManager_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Object_10BA90A0
{
public:
    virtual void Virtual0();
    virtual bool Virtual1();
    virtual void Virtual2();
    virtual void Virtual3();
    virtual void Virtual4(int A);
};

int FUN_10ba90a0();

class cAIManager
{
public:
    virtual void Virtual0();
    virtual void Activate(int A);
    virtual void Virtual2();
    virtual void Virtual3();
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 16);
    virtual void Virtual21(int A);

    bool m_Active;
    char Unknown05[0xF];
    int m_Controllers;
    char Unknown18[0x2A];
    bool Unknown42;
};

// FUNCTION: 0x10C0B510 ?Activate@cAIManager@@UAEXH@Z
void cAIManager::Activate(int A)
{
    if (m_Controllers > 0 && !m_Active)
    {
        m_Active = true;
        Virtual21(A);
        Object_10BA90A0* Owner = (Object_10BA90A0*)FUN_10ba90a0();
        if (Owner->Virtual1() && !Unknown42)
            ((Object_10BA90A0*)FUN_10ba90a0())->Virtual4(0);
    }
}
