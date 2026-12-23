// Game/Unsorted_10BFC320.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BAA8A0.h"
#include "Game/Class_10B9CAC0.h"
#include "Game/Class_10E97B00.h"
#include "Game/Class_10971570.h"
#include "Game/cString.h"
#include "Game/Class_10C1AAA0.h"
#include "Game/Class_10C1AAC0.h"

extern const char DAT_10e97a58[];

class APawn : public Class_10971570
{
};

// cAISpeech carries the vtable the AI object uses: slot 63 is the test the
// function makes, so the speech base has to sit at offset 0.
class cAISpeech
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 13);
    virtual void Virtual14();
    UNKNOWN_VIRTUALS(15, 48);
    virtual bool Virtual63();

    void FUN_10bc7d70(Class_10E97B00* Name, int Flags, int Count, cString* Out, bool Flag);

    char Pad04[0x258];
    float m_SummonCooldown;
    float m_SummonRange;
};

// The game's chain: Class_10C1AAA0 -> Class_10C1AAC0 -> Class_10E98F48.
// Copied from include/Game/Class_10E98F48.h, with the base class this unit needs.
class Class_10E98F48 : public Class_10C1AAC0
{
public:
    APawn* FUN_10c1b580();
};

class Class_10BC9D40 : public cAISpeech
{
};

class Class_10BFC8E0
{
public:
    void FUN_10bfc8e0(int Arg);

    char Pad00[0x8];
    int m_Count;
    char Pad0C[0x4];
    Class_10E98F48** m_Items;
    char Pad14[0xC];
    Class_10BAA8A0* Unknown20;
    char Pad24[0x3C];
    bool Unknown60;
};

// FUNCTION: 0x10BFC8E0 ?FUN_10bfc8e0@Class_10BFC8E0@@QAEXH@Z
void Class_10BFC8E0::FUN_10bfc8e0(int Arg)
{
    Unknown60 = false;
    bool Found = false;
    for (int Index = 0; Index < m_Count; Index++)
    {
        Class_10E98F48* Item = m_Items[Index];
        if (Item->Virtual0() == 6 && !Item->FUN_10c1aac0())
        {
            APawn* Pawn = Item->FUN_10c1b580();
            bool Flag = false;
            if (Pawn && Pawn->FUN_10971570(0x20006bf, &Flag) && !Flag)
            {
                if (!Item->Virtual14())
                {
                    Item->Unknown04 = Arg;
                    Item->FUN_10c1aaa0(true);
                    Found = true;
                }
                else
                {
                    Unknown60 = true;
                }
            }
        }
    }
    if (Found)
    {
        Class_10B9CAC0* Stack = Unknown20->FUN_10baa750();
        Class_10BC9D40* AI = Stack->GetCurrent();
        if (AI->Virtual63())
        {
            cString Text;
            AI->FUN_10bc7d70(&Class_10E97B00(DAT_10e97a58), 0x14, 1, &Text, true);
        }
    }
}
