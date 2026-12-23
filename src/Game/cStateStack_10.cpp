// Game/cStateStack_10.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cIntArray.h"
#include "Game/Class_10BC4020.h"
#include "Game/cStateStack.h"

class Class_10B9E410_Item
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual int Virtual3();
    virtual void Virtual4(int A);
    UNKNOWN_VIRTUALS(5, 16);
    virtual void Virtual21();
    UNKNOWN_VIRTUALS(22, 13);
};

class Class_10B9E410_Member;

// FUNCTION: 0x10B9D8D0 ?FUN_10b9d8d0@cStateStack@@QAEXXZ
void cStateStack::FUN_10b9d8d0()
{
    if (((cIntArray*)&m_Count)->Count > 0)
    {
        int Index = ((cIntArray*)&m_Count)->Count - 1;
        Class_10B9E410_Item* Item = (Class_10B9E410_Item*)((cIntArray*)&m_Count)->Data[Index];
        Item->Virtual21();
        ((Class_10BC4020*)Item)->FUN_10bc4020(0);
        int X = Item->Virtual3();
        ((cIntArray*)&m_Count)->RemoveAt(Index);
        Item->Virtual4(1);
        if (((cIntArray*)&m_Count)->Count > 0)
            FUN_10b9cad0((Class_10B9E410_Item*)((cIntArray*)&m_Count)->Data[((cIntArray*)&m_Count)->Count - 1], X, 1);
    }
}
