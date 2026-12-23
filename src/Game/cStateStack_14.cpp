// Game/cStateStack_14.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include <string.h>
#include "Core/VTable.h"
#include "Game/Class_10BC4020.h"
#include "Game/cIntArray.h"
#include "Game/cStateStack.h"

extern "C" void* memmove(void* Dest, const void* Src, unsigned int Count);

struct Class_10B9E410_Unknown0C;

class cStateStack;

// include/Game/Class_10B9E410_Item.h copied whole, with Virtual4 taking the argument it is called with.
class Class_10B9E410_Item
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual int Virtual3();
    virtual void Virtual4(int A);
    UNKNOWN_VIRTUALS(5, 6);
    virtual void Virtual11();
    UNKNOWN_VIRTUALS(12, 9);
    virtual void Virtual21();
    UNKNOWN_VIRTUALS(22, 6);
    virtual void Virtual28();
    UNKNOWN_VIRTUALS(29, 6);
};

// include/Game/Class_10B9E410_Member.h copied whole, with the slots up to Virtual57 added
// (Virtual57 is the call that gives this function its result).
class Class_10B9E410_Member
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3();
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 6);
    virtual int Virtual11(Class_10B9E410_Unknown0C* A, int B);
    UNKNOWN_VIRTUALS(12, 9);
    virtual void Virtual21();
    UNKNOWN_VIRTUALS(22, 6);
    virtual int Virtual28(int A);
    UNKNOWN_VIRTUALS(29, 14);
    virtual int Virtual43(int A, Class_10B9E410_Item* B, int C);
    virtual int Virtual44(int A, Class_10B9E410_Item* B, int C);
    UNKNOWN_VIRTUALS(45, 3);
    virtual int Virtual48(Class_10B9E410_Unknown0C* A, int B);
    UNKNOWN_VIRTUALS(49, 8);
    virtual int Virtual57(Class_10B9E410_Unknown0C* A, int B);
};

// include/Game/cStateStack.h copied whole, with FUN_10b9cad0 added and Unknown0C typed as the
// pointer it holds.
// FUNCTION: 0x10B9E550 ?FUN_10b9e550@cStateStack@@QAEXH@Z
void cStateStack::FUN_10b9e550(int A)
{
    cIntArray* Array = (cIntArray*)&m_Count;
    Class_10B9E410_Item* Current = Top();
    if (Current == 0 || (Current->Virtual3() != 0x26 && Current->Virtual3() != 0x25))
    {
        int N = Array->Count;
        while (N > 1)
        {
            if (N > 0)
            {
                int I = N - 1;
                Class_10B9E410_Item* Item = m_Stack[I];
                Item->Virtual21();
                ((Class_10BC4020*)Item)->FUN_10bc4020(0);
                int R = Item->Virtual3();
                if (I != Array->Count - 1)
                {
                    int From = I + 1;
                    int To = I;
                    int Count = Array->Count - I - 1;
                    if (From != To && Count)
                        memmove(Array->Data + To, Array->Data + From, Count * sizeof(int));
                }
                Array->SetCount(Array->Count - 1);
                Item->Virtual4(1);
                if (Array->Count > 0)
                    FUN_10b9cad0(m_Stack[Array->Count - 1], R, 1);
            }
            N = Array->Count;
        }
        Class_10B9E410_Member* Member = m_Member;
        Class_10B9E410_Unknown0C* Owner = Unknown0C;
        int Res = Member->Virtual57(Owner, A);
        ApplyNextState(Res);
    }
}
