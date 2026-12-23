// Game/Unsorted_10A57820.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10A57910.h"
#include "Game/Class_10A57930.h"

class Class_10E68D80
{
public:
    virtual void Virtual0();
    virtual bool HandleNavigation(int Kind, int Unused, bool Force);
    UNKNOWN_VIRTUALS(2, 78);
    virtual bool Virtual80();

    char Unknown04[0x1d8];
    bool Unknown1DC;
    char Unknown1DD[0xb];
    int m_MinIndex;
    int m_MaxIndex;
    int m_Index;
    int m_NextIndex;
};

// FUNCTION: 0x10A57820 ?HandleNavigation@Class_10E68D80@@UAE_NHH_N@Z
bool Class_10E68D80::HandleNavigation(int Kind, int Unused, bool Force)
{
    if (!Force)
        return false;
    bool Wrap = Virtual80();
    if (Unknown1DC)
    {
        if (Kind == 0x1b || Kind == 0x24)
        {
            if (Wrap || m_Index != m_MinIndex)
            {
                m_NextIndex = m_Index - 1;
                return true;
            }
        }
        else
        {
            if (Kind != 0x1c && Kind != 0x25)
                return false;
            if (Wrap || m_Index != m_MaxIndex)
            {
                m_NextIndex = m_Index + 1;
                return true;
            }
        }
        return true;
    }
    if (Kind != 0x19 && Kind != 0x25)
    {
        if (Kind != 0x1a && Kind != 0x24)
            return false;
        if (Wrap || m_Index != m_MaxIndex)
        {
            m_NextIndex = m_Index + 1;
            return true;
        }
        return false;
    }
    if (Wrap || m_Index != m_MinIndex)
        m_NextIndex = m_Index - 1;
    else
        return false;
    return true;
}

// FUNCTION: 0x10A57910 ?FUN_10a57910@Class_10A57910@@QAEXH@Z
void Class_10A57910::FUN_10a57910(int p1)
{
    FUN_10a588c0(p1);
    Unknown1F4 = Unknown1F0;
}

// FUNCTION: 0x10A57930 ?FUN_10a57930@Class_10A57930@@QAEHHH@Z
int Class_10A57930::FUN_10a57930(int A, int B)
{
    if (A != 2)
    {
        if (B == 2 && Unknown1A4)
            return A;
    }
    else
        A = 1;
    return FUN_10a5a510(A, B);
}
