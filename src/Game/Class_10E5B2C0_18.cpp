// Game/Class_10E5B2C0_18.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cIntArray.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 27);
    virtual void SetValueAt(int Index, const int* Item);

    char Unknown04[0xEC];
    cIntArray Unknown0F0;
};

// FUNCTION: 0x109E60A0 ?SetValueAt@Class_10E5B2C0@@UAEXHPBH@Z
void Class_10E5B2C0::SetValueAt(int Index, const int* Item)
{
    if (Unknown0F0.Count < Index + 1)
        Unknown0F0.SetCount(Index + 1);
    Unknown0F0.Data[Index] = *Item;
}
