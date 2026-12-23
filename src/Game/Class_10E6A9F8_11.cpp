// Game/Class_10E6A9F8_11.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10A62920_Arg1
{
public:
    virtual void Virtual0(int A);
    UNKNOWN_VIRTUALS(1, 3);
    virtual int Virtual4();
    UNKNOWN_VIRTUALS(5, 3);
    virtual int Virtual8();
    virtual void Virtual9();
    virtual int Virtual10();
    virtual void Virtual11();
    virtual Class_10A62920_Arg1* Virtual12(int A);
    virtual void Virtual13(int A);
    virtual void Virtual14();
    virtual void Virtual15();
    virtual void Virtual16(int A);
};

class Class_10E6A9F8
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 3);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 3);
    virtual void Virtual8();
    virtual void Virtual9();
    virtual void Virtual10();
    virtual void Virtual11();
    virtual void Virtual12();
    virtual void Virtual13();
    virtual void Virtual14();
    virtual void Virtual15();
    virtual void Virtual16();
    UNKNOWN_VIRTUALS(17, 117);
    virtual void FUN_10a62920(Class_10A62920_Arg1* A);

    void MarkDirty();
};

// FUNCTION: 0x10A62920 ?FUN_10a62920@Class_10E6A9F8@@UAEXPAVClass_10A62920_Arg1@@@Z
void Class_10E6A9F8::FUN_10a62920(Class_10A62920_Arg1* A)
{
    if (!A)
        return;
    int Changed;
    do
    {
        Changed = 0;
        int i = 0;
        if (A->Virtual10() <= 0)
            return;
        do
        {
            if (Changed)
                break;
            Class_10A62920_Arg1* Child = A->Virtual12(i);
            if (Child->Virtual4())
                FUN_10a62920(Child);
            if (Child->Virtual8())
            {
                A->Virtual13(i);
                Child->Virtual0(1);
                Changed = 1;
                A->Virtual16(-1);
                MarkDirty();
            }
            i++;
        } while (i < A->Virtual10());
    } while (Changed);
}
