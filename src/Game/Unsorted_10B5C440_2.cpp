// Game/Unsorted_10B5C440_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B5C440.h"
#include "Game/Class_10B5C4D0.h"
#include "Game/Class_10B5F9C0.h"
#include "Game/Class_10B5F9C0_Member.h"

class Class_10B5C440_Member
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
};

// FUNCTION: 0x10B5C440 ?FUN_10b5c440@Class_10B5C440@@QAEXXZ
void Class_10B5C440::FUN_10b5c440()
{
    FUN_10b45ca0();
    if (Unknown204)
    {
        Unknown204->Virtual56(0);
        Unknown204->Virtual70(0);
    }
}

// FUNCTION: 0x10B5C4D0 ?FindIndex@Class_10B5C4D0@@QAEHH@Z
int Class_10B5C4D0::FindIndex(int Value)
{
    for (int i = 0; i < m_Count; i++)
    {
        if (Value == m_Values[i])
            return i;
    }
    return -1;
}

// FUNCTION: 0x10B5F9C0 ?MovePrevious@Class_10B5F9C0@@QAEXXZ
void Class_10B5F9C0::MovePrevious()
{
    if (Unknown204->Unknown1F0 == Unknown204->Unknown1E8)
        Unknown204->Virtual122();
    else
    {
        Unknown204->Virtual124();
        Unknown208--;
        FUN_10b5e920(1);
        Virtual102(Unknown0C4);
    }
}
