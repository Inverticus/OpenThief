// Game/Unsorted_10941C70.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10941C40.h"
#include "Game/Class_10941E90.h"
#include "Game/Class_10941F40.h"

class Class_10E4A668
{
public:
    virtual void FUN_10942000(int A);
    virtual void FUN_10942030(int p1);
    UNKNOWN_VIRTUALS(2, 21);
    virtual void Virtual23();

    void FUN_10948960(int A);

    char Unknown04[0x58];
    int Unknown5C;
    int Unknown60;
};

// FUNCTION: 0x10941E90 ?Free@Class_10941E90@@QAEXXZ
void Class_10941E90::Free()
{
    if (m_Buffer)
        ::operator delete(m_Buffer);
    m_Buffer = 0;
}

// FUNCTION: 0x10941F40 ?Free@Class_10941F40@@QAEXXZ
void Class_10941F40::Free()
{
    if (m_Buffer)
        ::operator delete(m_Buffer);
    m_Buffer = 0;
}

// FUNCTION: 0x10942000 ?FUN_10942000@Class_10E4A668@@UAEXH@Z
void Class_10E4A668::FUN_10942000(int A)
{
    if (Unknown5C & 1)
    {
        FUN_10948960(0);
        Virtual23();
    }
    Unknown60 &= ~0x800;
    Unknown5C = 0;
}
