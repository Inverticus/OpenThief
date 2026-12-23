// Game/Unsorted_10B9D0C0_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10B9D180.h"
#include "Game/Class_10B9D1A0.h"
#include "Game/Class_10B9D1C0.h"
#include "Game/Class_10B9D1E0.h"
#include "Game/Class_10B9D200.h"
#include "Game/cStateStack.h"
#include "Game/Class_10B9E410_Member.h"
#include "Game/Object_10B9CAC0.h"

class Class_10B9CAC0
{
public:
    bool FUN_10b9d0c0(int A);

    char Unknown00[0x10];
    int m_Count;
    char Unknown14[4];
    Object_10B9CAC0** m_Stack;
};

class Class_10B9D180_Member
{
public:
    UNKNOWN_VIRTUALS(0, 41);
    virtual void Virtual41(int A);
};

class Class_10B9D1A0_Member
{
public:
    UNKNOWN_VIRTUALS(0, 41);
    virtual void Virtual41();
    virtual void Virtual42(int A);
};

class Class_10B9D1C0_Member
{
public:
    UNKNOWN_VIRTUALS(0, 41);
    virtual void Virtual41();
    virtual void Virtual42();
    virtual void Virtual43(int A);
};

class Class_10B9D1E0_Member
{
public:
    UNKNOWN_VIRTUALS(0, 41);
    virtual void Virtual41();
    virtual void Virtual42();
    virtual void Virtual43();
    virtual void Virtual44();
};

class Class_10B9D200_Member
{
public:
    UNKNOWN_VIRTUALS(0, 41);
    virtual void Virtual41();
    virtual void Virtual42();
    virtual void Virtual43();
    virtual void Virtual44();
    virtual void Virtual45();
    virtual void Virtual46();
};

// FUNCTION: 0x10B9D0C0 ?FUN_10b9d0c0@Class_10B9CAC0@@QAE_NH@Z
bool Class_10B9CAC0::FUN_10b9d0c0(int A)
{
    if (m_Count)
    {
        Object_10B9CAC0* Obj = m_Stack[m_Count - 1];
        if (Obj)
            return Obj->Virtual55(A);
    }
    return false;
}

// FUNCTION: 0x10B9D180 ?FUN_10b9d180@Class_10B9D180@@QAEXH@Z
void Class_10B9D180::FUN_10b9d180(int A)
{
    if (m_Count)
    {
        Class_10B9D180_Member* Item = m_Stack[m_Count - 1];
        if (Item)
            Item->Virtual41(A);
    }
}

// FUNCTION: 0x10B9D1A0 ?FUN_10b9d1a0@Class_10B9D1A0@@QAEXH@Z
void Class_10B9D1A0::FUN_10b9d1a0(int A)
{
    if (m_Count)
    {
        Class_10B9D1A0_Member* Item = m_Stack[m_Count - 1];
        if (Item)
            Item->Virtual42(A);
    }
}

// FUNCTION: 0x10B9D1C0 ?FUN_10b9d1c0@Class_10B9D1C0@@QAEXH@Z
void Class_10B9D1C0::FUN_10b9d1c0(int A)
{
    if (m_Count)
    {
        Class_10B9D1C0_Member* Item = m_Stack[m_Count - 1];
        if (Item)
            Item->Virtual43(A);
    }
}

// FUNCTION: 0x10B9D1E0 ?FUN_10b9d1e0@Class_10B9D1E0@@QAEXXZ
void Class_10B9D1E0::FUN_10b9d1e0()
{
    if (m_Count)
    {
        Class_10B9D1E0_Member* Item = m_Stack[m_Count - 1];
        if (Item)
            Item->Virtual44();
    }
}

// FUNCTION: 0x10B9D200 ?FUN_10b9d200@Class_10B9D200@@QAEXXZ
void Class_10B9D200::FUN_10b9d200()
{
    if (m_Count)
    {
        Class_10B9D200_Member* Item = m_Stack[m_Count - 1];
        if (Item)
            Item->Virtual46();
    }
}
