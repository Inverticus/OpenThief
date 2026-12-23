// Game/Unsorted_10A1F8A0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_1098E330.h"
#include "Game/Class_10970890.h"

class cString;

class Object_10970890
{
public:
    UNKNOWN_VIRTUALS(0, 22);
    virtual cString& Virtual22(int Index);
    virtual int Virtual23(int Param);
    UNKNOWN_VIRTUALS(24, 14);
    virtual int Virtual38(int A);
    UNKNOWN_VIRTUALS(39, 5);
    virtual bool Virtual44(int A);
};

// FUNCTION: 0x10A1F8A0 ?FUN_10a1f8a0@@YGHPAVClass_1098E330@@@Z
int __stdcall FUN_10a1f8a0(Class_1098E330* A)
{
    if (A)
    {
        int Value;
        if (A->GetPropertyValue(0x200478, &Value))
            return Value;
        Class_10970890* C = A->FUN_10991eb0();
        if (C && C->FUN_10970890())
        {
            if (C->Unknown5C != -1)
            {
                Object_10970890* Obj = C->FUN_10970890();
                int Index = C->Unknown5C;
                return Obj->Virtual38(Index);
            }
            return C->FUN_10970890()->Virtual38(0);
        }
    }
    return 0;
}
