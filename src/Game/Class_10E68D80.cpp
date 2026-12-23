// Game/Class_10E68D80.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Struct_10A57C70.h"

class Class_10E67FD0
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 49);
    virtual void FUN_10a52a90(int A);

    char Unknown04[0x114];
};

class Class_10E68D80_Unknown1D8
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5(int A);
    UNKNOWN_VIRTUALS(6, 71);
    virtual void Virtual77(int A);
};

class Class_10E68D80 : public Class_10E67FD0
{
public:
    int FUN_10a579c0(Struct_10A57C70* Out, int Value);
    void FUN_10a57c70(int A);

    char Unknown118[0x4];
    void* Unknown11C;
    char Unknown120[0xB8];
    Class_10E68D80_Unknown1D8* Unknown1D8;
    char Unknown1DC[0x14];
    int m_Index;
};

// FUNCTION: 0x10A57C70 ?FUN_10a57c70@Class_10E68D80@@QAEXH@Z
void Class_10E68D80::FUN_10a57c70(int A)
{
    Struct_10A57C70 Local;

    Class_10E67FD0::FUN_10a52a90(A);
    if (A && Unknown1D8 && Unknown11C)
    {
        Unknown1D8->Virtual77(0);
        Unknown1D8->Virtual5(FUN_10a579c0(&Local, m_Index));
    }
}
