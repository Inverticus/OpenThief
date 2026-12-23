// Game/cStateStack_9.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BC4020.h"
#include "Game/cIntArray.h"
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

// include/Game/cStateStack.h copied whole, with FUN_10b9cad0 added.
// FUNCTION: 0x10B9D740 ?ApplyNextState@cStateStack@@QAEXH@Z
void cStateStack::ApplyNextState(int A)
{
    cIntArray* Array = (cIntArray*)&m_Count;
    Class_10B9E410_Item* Current = Top();
    if (Current && Current->Virtual3() == ((Class_10B9E410_Item*)A)->Virtual3())
    {
        ((Class_10B9E410_Item*)A)->Virtual4(1);
        return;
    }
    int R = 0;
    if (Array->Count > 0)
    {
        Class_10B9E410_Item* Item = m_Stack[Array->Count - 1];
        Item->Virtual21();
        ((Class_10BC4020*)Item)->FUN_10bc4020(0);
        R = Item->Virtual3();
    }
    int Count = Array->Count;
    Array->SetCount(Count + 1);
    Array->Data[Count] = A;
    FUN_10b9cad0((Class_10B9E410_Item*)A, R, 0);
}
