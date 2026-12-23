// Game/Unsorted_10B2AC00_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cIntArray.h"

extern "C" void* memmove(void* Dest, const void* Src, unsigned Count);

class FVector;

// Copied from include/Game/Class_10B2BC90_Unknown.h, with the slots up to 54 that the loop calls.
class Class_10B2BC90_Unknown
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual FVector* Virtual8();
    UNKNOWN_VIRTUALS(9, 29);
    virtual void Virtual38(cIntArray& Found);
    UNKNOWN_VIRTUALS(39, 15);
    virtual bool Virtual54();
};

// Copied from include/Game/cHUDLightGem.h, with GetItem's real return type.
class cHUDLightGem
{
public:
    Class_10B2BC90_Unknown* GetItem(int Index);

    char Unknown00[0xB8];
    int m_Count;
    char UnknownBC[4];
    int* m_Items;
};

// Copied from include/Game/Class_10E7FED0.h: the list at +0x118 is a cIntArray (the header says FArray),
// and GetItem is inherited from cHUDLightGem at offset 0.
class Class_10E7FED0 : public cHUDLightGem
{
public:
    void FUN_10b2b880();

    char Pad0C4[0x54];
    cIntArray Unknown118;
};

// FUNCTION: 0x10B2B880 ?FUN_10b2b880@Class_10B2B9D0@@QAEXXZ
void Class_10E7FED0::FUN_10b2b880()
{
    for (int i = Unknown118.Count - 1; i >= 0; i--)
    {
        Class_10B2BC90_Unknown* Item = GetItem(Unknown118.Data[i]);
        if (Item && !Item->Virtual54())
        {
            cIntArray& List = Unknown118;
            if (i != List.Count - 1)
            {
                int From = i + 1;
                int To = i;
                int Count = List.Count - i - 1;
                if (From != To && Count)
                    memmove(List.Data + To, List.Data + From, Count * sizeof(int));
            }
            List.SetCount(List.Count - 1);
        }
    }
}
