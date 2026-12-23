// Game/Class_10E6AC50_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E6AC50_Unknown1C
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual int Virtual4();
    UNKNOWN_VIRTUALS(5, 4);
    virtual void Virtual9();
};

class Class_10E6AC50
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 4);
    virtual void ResetItems();

    char Unknown04[0xC];
    int m_CurrentIndex;
    int m_Count;
    char Unknown18[4];
    Class_10E6AC50_Unknown1C** m_Items;
};

// FUNCTION: 0x10A62AE0 ?ResetItems@Class_10E6AC50@@UAEXXZ
void Class_10E6AC50::ResetItems()
{
    m_CurrentIndex = -1;
    for (int i = 0; i < m_Count; i++)
    {
        Class_10E6AC50_Unknown1C* Item = m_Items[i];
        if (Item->Virtual4())
            Item->Virtual9();
    }
}
