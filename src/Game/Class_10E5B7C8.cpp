// Game/Class_10E5B7C8.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10E5B7C8.h"
#include "Game/Class_109E3C40.h"
#include <list>
#include "Game/Class_109E6520_Field18.h"
#include "Game/cStringIntHashTable.h"
#include "Game/TimeManager.h"
#include "Game/Class_109E6410.h"
#include "Game/cString.h"
#include "Game/Class_109E6520_Node.h"

class Class_10E5B7C8_Unknown88
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual void Virtual16(int A);
    UNKNOWN_VIRTUALS(17, 37);
    virtual bool Virtual54();
};

// FUNCTION: 0x109E3C60 ?SetPending@Class_10E5B7C8@@UAE_NH@Z
bool Class_10E5B7C8::SetPending(int p1)
{
    m_Pending = p1;
    return true;
}

// FUNCTION: 0x109E3C70 ?FlushPending@Class_10E5B7C8@@QAEXXZ
void Class_10E5B7C8::FlushPending()
{
    int Old = m_Pending;
    m_Pending = 0;
    FUN_109e87f0(Old);
}

// FUNCTION: 0x109E4FB0 ?ClearItems@Class_10E5B7C8@@QAEXXZ
void Class_10E5B7C8::ClearItems()
{
    for (int i = 0; i < m_ItemCount; i++)
    {
        if (m_Items[i])
        {
            delete m_Items[i];
            m_Items[i] = 0;
        }
    }
}

// FUNCTION: 0x109E64E0 ?FUN_109e64e0@Class_10E5B7C8@@UAEXXZ
void Class_10E5B7C8::FUN_109e64e0()
{
    for (std::list<Class_10E5B7C8_Unknown88*>::iterator It = Unknown88.begin(); It != Unknown88.end(); ++It)
    {
        Class_10E5B7C8_Unknown88* Item = *It;
        if (Item->Virtual54())
            Item->Virtual16(1);
    }
}
