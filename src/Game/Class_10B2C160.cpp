// Game/Class_10B2C160.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cIntArray;

class FVector;

class Class_10B2BC10_Value
{
public:
    virtual void Virtual0();
    virtual bool Virtual1();
};

class Class_10B2BC90_Unknown
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 6);
    virtual FVector* Virtual8();
    UNKNOWN_VIRTUALS(9, 29);
    virtual void Virtual38(cIntArray& Found);
    UNKNOWN_VIRTUALS(39, 15);
    virtual bool Virtual54();
    UNKNOWN_VIRTUALS(55, 25);
    virtual bool Virtual80();
    virtual void Virtual81();
    virtual void Virtual82();
    virtual Class_10B2BC10_Value* Virtual83();
};

class cHUDLightGem
{
public:
    virtual void Virtual0();
    Class_10B2BC90_Unknown* GetItem(int Index);

    char Unknown04[0xB4];
    int m_Count;
    char UnknownBC[4];
    int* m_Items;
};

class Class_10B2C160 : public cHUDLightGem
{
public:
    bool FUN_10b2bc10();

    char Pad0C4[0x64];
    int Unknown128[5];
    int Unknown13C;
};

// FUNCTION: 0x10B2BC10 ?FUN_10b2bc10@Class_10B2C160@@QAE_NXZ
bool Class_10B2C160::FUN_10b2bc10()
{
    for (int i = 0; i < 5; i++)
    {
        Class_10B2BC90_Unknown* Item = GetItem(Unknown128[(Unknown13C + i) % 5]);
        if (Item && Item->Virtual80() && Item->Virtual83() && !Item->Virtual83()->Virtual1() && Item->Virtual54())
            return true;
    }
    return false;
}
