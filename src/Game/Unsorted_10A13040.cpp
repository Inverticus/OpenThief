// Game/Unsorted_10A13040.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A13040.h"

class Class_10A13040_Unknown10
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual int Virtual20();
};

// FUNCTION: 0x10A13040 ?FindFreeKey@Class_10A13040@@QAEHXZ
int Class_10A13040::FindFreeKey()
{
    for (int Id = 0; Id < m_ChildCount; Id++)
    {
        bool Used = false;
        for (int i = 0; i < m_ChildCount; i++)
        {
            if (Id == m_Children[i]->Virtual20())
            {
                Used = true;
                break;
            }
        }
        if (!Used)
            return Id;
    }
    return -1;
}
