// Game/Unsorted_10B545E0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_10B542D0.h"
#include "Game/Class_10B54760.h"

class Object_10B54760
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void Virtual8();
    virtual void Virtual9();
    UNKNOWN_VIRTUALS(10, 60);
    virtual void Virtual70(int A);
};

Class_10905A90_Member* GetAllocator();

// Ion Storm's placement new (0x10905C10).
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

extern Class_10B542D0* DAT_10ff6580;

// FUNCTION: 0x10B546F0 ?GetLockPickWindowManager@@YAPAVClass_10B542D0@@XZ
Class_10B542D0* GetLockPickWindowManager()
{
    if (DAT_10ff6580 == 0)
    {
        GetAllocator()->Virtual8(0, 0);
        Class_10B542D0* Result = new(0, 0, 0, 0, 0) Class_10B542D0;
        DAT_10ff6580 = Result;
        GetAllocator()->Virtual9();
    }
    return DAT_10ff6580;
}

// FUNCTION: 0x10B54760 ?AdvanceToNext@Class_10B54760@@QAEXXZ
void Class_10B54760::AdvanceToNext()
{
    m_Elements[m_CurrentIndex]->Virtual70(2);
    FUN_10b545e0(0.5f);
    m_CurrentIndex++;
    UpdatePosition();
}
