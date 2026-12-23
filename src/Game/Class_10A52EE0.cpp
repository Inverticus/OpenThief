// Game/Class_10A52EE0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10A52EE0.h"

class cIntArray;

class FVector;

class Class_10B2BC90_Unknown;

class Class_10B2BC90_Unknown
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual FVector* Virtual8();
    UNKNOWN_VIRTUALS(9, 29);
    virtual void Virtual38(cIntArray& Found);
    virtual int Virtual39();
};

class cHUDLightGem
{
public:
    Class_10B2BC90_Unknown* GetItem(int Index);
    void FUN_10b55030();

    char Unknown00[0xB8];
    int m_Count;
    char UnknownBC[4];
    int* m_Items;
    char UnknownC4[0x54];
    Class_10B2BC90_Unknown* Unknown118;
    Class_10B2BC90_Unknown* Unknown11C;
};

// FUNCTION: 0x10A52EE0 ?GetItem@Class_10A52EE0@@QAEHH@Z
int Class_10A52EE0::GetItem(int Index)
{
    if (Index >= 0 && Index < m_Count)
        return m_Items[Index];
    return 0;
}

// FUNCTION: 0x10B55030 ?FUN_10b55030@Class_10A52EE0@@QAEXXZ
void cHUDLightGem::FUN_10b55030()
{
    for (int i = 0; i < m_Count; i++)
    {
        Class_10B2BC90_Unknown* Item = GetItem(i);
        if (Item)
        {
            if (Unknown118 == 0 && Item->Virtual39() == 4)
                Unknown118 = Item;
            else if (Unknown11C == 0 && Item->Virtual39() == 3)
                Unknown11C = Item;
        }
        if (Unknown118 != 0 && Unknown11C != 0)
            break;
    }
}
