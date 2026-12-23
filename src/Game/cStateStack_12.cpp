// Game/cStateStack_12.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BA9FD0.h"
#include "Game/Class_10BB7580.h"
#include "Game/cStateStack.h"
#include "Game/Class_10B9E410_Unknown0C.h"

struct Struct_10B98C50
{
    char Unknown00[8];
    Class_10BA9FD0* Unknown08;
};

class Class_10B9E410_Item
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual int Virtual3();

    char Unknown04[0x44];
    bool Unknown48;
};

class Class_10B9E410_Member
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3();
    UNKNOWN_VIRTUALS(4, 3);
    virtual int Virtual7(Struct_10B98C50* A);
};

// FUNCTION: 0x10B9DF70 ?FUN_10b9df70@cStateStack@@QAEXXZ
void cStateStack::FUN_10b9df70()
{
    if (((Class_10BB7580*)((Class_10BA9FD0*)Unknown0C->Unknown08)->FUN_10ba9fd0())->FUN_10bb7580())
    {
        Class_10B9E410_Item* Last = Top();
        if (Last)
        {
            if (Last->Virtual3() == 5)
            {
                if (Last->Unknown48)
                    Last->Unknown48 = false;
                return;
            }
            if (Last->Virtual3() == 0x23)
                FUN_10b9d8d0();
        }
        Struct_10B98C50* Obj = (Struct_10B98C50*)Unknown0C;
        int Result = m_Member->Virtual7(Obj);
        if (Result)
            ApplyNextState(Result);
    }
}
