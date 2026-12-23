// Game/Class_10B9D100.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10B9D100.h"

class Class_10BC9B10
{
public:
    UNKNOWN_VIRTUALS(0, 49);
    virtual void Virtual49(int A);
    UNKNOWN_VIRTUALS(50, 13);
    virtual bool Virtual63();

    void FUN_10bc9b10(int A, int B, int C);
};

struct Struct_10AA3520
{
    char Unknown00[8];
    int Unknown08;
};

extern Struct_10AA3520* DAT_10f35dec;

// FUNCTION: 0x10B9D100 ?FUN_10b9d100@Class_10B9D100@@QAEXH@Z
void Class_10B9D100::FUN_10b9d100(int A)
{
    if (m_Count)
    {
        Class_10BC9B10* Item = m_Items[m_Count - 1];
        if (Item && Item->Virtual63())
            (m_Count == 0 ? 0 : m_Items[m_Count - 1])->FUN_10bc9b10(A, 0x14, DAT_10f35dec->Unknown08);
    }
}

// FUNCTION: 0x10B9D150 ?FUN_10b9d150@Class_10B9D100@@QAEXH@Z
void Class_10B9D100::FUN_10b9d150(int A)
{
    for (int i = 0; i < m_Count; i++)
        m_Items[i]->Virtual49(A);
}
