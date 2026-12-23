// Game/Unsorted_10B22C40_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class PlayerStateController
{
public:
    void SetSlot(void** Slot, int Value);

    char Unknown00[4];
    int m_Body;
    char m_Slots[0x88];
};

class Class_10B22D20_Unknown90
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual int Virtual4();
    UNKNOWN_VIRTUALS(5, 6);
    virtual int Virtual11(int A);
};

class Class_10B22D20 : public PlayerStateController
{
public:
    void RefreshSlot();

    Class_10B22D20_Unknown90* Unknown90;
};

// FUNCTION: 0x10B22D20 ?RefreshSlot@Class_10B22D20@@QAEXXZ
void Class_10B22D20::RefreshSlot()
{
    int Value = Unknown90->Virtual11(m_Body);
    if (Value != Unknown90->Virtual4())
        SetSlot((void**)&Unknown90, Value);
}
