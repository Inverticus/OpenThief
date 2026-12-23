// Game/Class_10E5B2C0_29.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A52D70_Item.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 35);
    virtual void Virtual35();
    UNKNOWN_VIRTUALS(36, 18);
    virtual void Virtual54();
    UNKNOWN_VIRTUALS(55, 50);
    virtual void FUN_10a52d70(int A);

    char Unknown04[0xB4];
    int m_NumChildren;
    char UnknownBC[4];
    Class_10A52D70_Item** m_Children;
};

// FUNCTION: 0x10A52D70 ?FUN_10a52d70@Class_10E5B2C0@@UAEXH@Z
void Class_10E5B2C0::FUN_10a52d70(int A)
{
    for (int i = 0; i < m_NumChildren; i++)
    {
        Class_10A52D70_Item* Item = m_Children[i];
        if (Item->Virtual54())
            Item->Virtual35(A);
    }
}
