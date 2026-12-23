// Game/Class_10E85AD8_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cIntArray.h"

class Class_10E67FD0
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void FUN_10a52a90(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);

    char Unknown04[0x114];
};

class Class_10E85AD8 : public Class_10E67FD0
{
public:
    void ResetState();
    void FUN_10b6b1d0();
    void FUN_10b699f0();

    Class_10E67FD0* Unknown118;
    int Unknown11C;
    Class_10E67FD0* Unknown120;
    Class_10E67FD0* Unknown124;
    Class_10E67FD0* Unknown128;
    Class_10E67FD0* Unknown12C;
    int Unknown130;
    int Unknown134;
    int Unknown138;
    Class_10E67FD0* Unknown13C;
    int Unknown140;
    Class_10E67FD0* Unknown144;
    Class_10E67FD0* Unknown148;
    cIntArray Unknown14C;
    int m_CurrentIndex;
    int Unknown15C;
    int Unknown160;
    int Unknown164;
    int Unknown168;
    int Unknown16C;
    char Unknown170[0xC];
    int Unknown17C;
    int m_State;
};

// FUNCTION: 0x10B6B4A0 ?ResetState@Class_10E85AD8@@QAEXXZ
void Class_10E85AD8::ResetState()
{
    m_State = 0;
    Unknown120->FUN_10a52a90(2);
    Unknown124->FUN_10a52a90(2);
    Unknown118->FUN_10a52a90(2);
    Unknown118->Virtual70(0);
    Unknown128->FUN_10a52a90(0);
    Unknown12C->FUN_10a52a90(0);
    Unknown148->FUN_10a52a90(0);
    Unknown144->FUN_10a52a90(0);
    Unknown13C->FUN_10a52a90(2);
    FUN_10b6b1d0();
    FUN_10b699f0();
    m_CurrentIndex = -1;
}
