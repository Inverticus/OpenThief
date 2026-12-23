// Game/Unsorted_10A13000.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A13000.h"

class Class_10A13000_Element
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual int Virtual20();
};

// FUNCTION: 0x10A13000 ?HasDuplicateKey@Class_10A13000@@QAE_NH@Z
bool Class_10A13000::HasDuplicateKey(int A)
{
    int Matches = 0;
    for (int i = 0; i < m_ChildCount; i++)
    {
        if (m_Children[i]->Virtual20() == A)
            Matches++;
    }
    return Matches > 1;
}
