// Game/Class_10E68D80_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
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

class Class_10A57CE0_Unknown1D8
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5(int A);
    UNKNOWN_VIRTUALS(6, 74);
    virtual bool Virtual80();
};

class Class_10E68D80 : public Class_10E67FD0
{
public:
    UNKNOWN_VIRTUALS(56, 24);
    virtual void Virtual80();
    UNKNOWN_VIRTUALS(81, 40);
    virtual void SetIndex(int A);
    int FUN_10a579c0(Struct_10A57C70* Out, int Value);

    char Unknown118[0x4];
    void* Unknown11C;
    char Unknown120[0xB8];
    Class_10A57CE0_Unknown1D8* Unknown1D8;
    char Unknown1DC[0x14];
    int m_Index;
};

// FUNCTION: 0x10A57CE0 ?SetIndex@Class_10E68D80@@UAEXH@Z
void Class_10E68D80::SetIndex(int A)
{
    Struct_10A57C70 Local;

    m_Index = A;
    if (Unknown1D8 && Unknown11C)
    {
        if (!Unknown1D8->Virtual80())
            Unknown1D8->Virtual5(FUN_10a579c0(&Local, m_Index));
    }
}
