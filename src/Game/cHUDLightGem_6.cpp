// Game/cHUDLightGem_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cIntArray;

class FVector;

class Class_10B2BC90_Unknown;

class cHUDLightGem
{
public:
    Class_10B2BC90_Unknown* GetItem(int Index);
    void FUN_10b461d0();

    char Unknown00[0xB8];
    int m_Count;
    char UnknownBC[4];
    int* m_Items;
    char UnknownC4[0x5C];
    Class_10B2BC90_Unknown* Unknown120;
    Class_10B2BC90_Unknown* Unknown124;
    int Unknown128;
};

class Class_10B2BC90_Unknown
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual FVector* Virtual8();
    UNKNOWN_VIRTUALS(9, 29);
    virtual void Virtual38(cIntArray& Found);
    virtual int Virtual39();
};

// FUNCTION: 0x10B461D0 ?FUN_10b461d0@cHUDLightGem@@QAEXXZ
void cHUDLightGem::FUN_10b461d0()
{
    for (int i = 0; i < m_Count; i++)
    {
        Class_10B2BC90_Unknown* Item = GetItem(i);
        if (Unknown120 == 0 && Item->Virtual39() == 1)
            Unknown120 = Item;
        else if (Unknown124 == 0 && Item->Virtual39() == 3)
            Unknown124 = Item;
        if (Unknown120 != 0 && Unknown124 != 0 && Unknown128 != 0)
            break;
    }
}
