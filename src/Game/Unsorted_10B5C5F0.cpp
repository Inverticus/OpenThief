// Game/Unsorted_10B5C5F0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_10B197E0.h"
#include "Game/Class_10B5E2E0.h"
#include "Core/Core.h"
#include "Game/Item_10B197E0.h"

class Class_10B1B8A0
{
public:
    Class_10B197E0 FUN_10b1a0c0(int Index);
};

Class_10B1B8A0* FUN_10b1b600();

class Class_10B5E2E0_Field204
{
public:
    UNKNOWN_VIRTUALS(0, 47);
    virtual void Virtual47(bool A);
    UNKNOWN_VIRTUALS(48, 8);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
    UNKNOWN_VIRTUALS(71, 49);
    virtual void Virtual120(int A, int B);
};

// FUNCTION: 0x10B5CEE0 ?FUN_10b5cee0@Class_10B197E0@@QAEXABV1@@Z
void Class_10B197E0::FUN_10b5cee0(const Class_10B197E0& Other)
{
    int Old = m_Count;
    SetCount(Other.m_Count + m_Count);
    for (int i = 0; i < Other.m_Count; i++)
        m_Items[Old + i] = Other.m_Items[i];
}

// FUNCTION: 0x10B5E2E0 ?RebuildList@Class_10B5E2E0@@QAEXXZ
void Class_10B5E2E0::RebuildList()
{
    m_Entries.SetCount(0);
    for (int I = 0; I < 4; I++)
    {
        Class_10B197E0 Tmp = FUN_10b1b600()->FUN_10b1a0c0(I);
        m_Entries.FUN_10b5cee0(Tmp);
    }
    int Count = m_Entries.m_Count;
    int Limit = m_Limit;
    bool Flag = false;
    int Diff = 0;
    if (Count > Limit)
    {
        Diff = Count - Limit;
        Flag = true;
    }
    if (Unknown204)
    {
        Unknown204->Virtual120(0, Diff);
        Unknown204->Virtual47(Flag);
        Unknown204->Virtual56(2);
        Unknown204->Virtual70(Flag ? 0 : 3);
    }
}
