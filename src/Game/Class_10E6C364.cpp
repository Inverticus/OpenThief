// Game/Class_10E6C364.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10E6C364.h"

class Class_10E6C364_Unknown10
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual int Virtual4(int A);
};

// FUNCTION: 0x10A84680 ?FUN_10a84680@Class_10E6C364@@UAEHH@Z
int Class_10E6C364::FUN_10a84680(int A)
{
    for (int i = 0; i < m_Count; i++)
    {
        if (m_Entries[i]->Virtual4(A))
            return 1;
    }
    return 0;
}
