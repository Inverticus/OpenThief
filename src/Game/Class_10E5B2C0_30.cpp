// Game/Class_10E5B2C0_30.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A52D70_Item.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 19);
    virtual void FUN_10a52fc0(int A, bool B);

    char Unknown04[0xB4];
    int m_NumChildren;
    char UnknownBC[4];
    Class_10A52D70_Item** m_Children;
};

// FUNCTION: 0x10A52FC0 ?FUN_10a52fc0@Class_10E5B2C0@@UAEXH_N@Z
void Class_10E5B2C0::FUN_10a52fc0(int A, bool B)
{
    for (int i = 0; i < m_NumChildren; i++)
    {
        Class_10A52D70_Item* Item = m_Children[i];
        if (Item)
        {
            Item->Virtual70(A);
            if (B)
                Item->Virtual90(A, B);
        }
    }
}
