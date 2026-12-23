// Game/Class_10E6A9F8_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E6A9F8
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual int Virtual4();
    UNKNOWN_VIRTUALS(5, 9);
    virtual Class_10E6A9F8* Virtual14();
    UNKNOWN_VIRTUALS(15, 117);
    virtual Class_10E6A9F8* GetLastNode(int* Count);

    char Unknown04[0x1D0];
    Class_10E6A9F8* m_FirstNode;
};

// FUNCTION: 0x10A62710 ?GetLastNode@Class_10E6A9F8@@UAEPAV1@PAH@Z
Class_10E6A9F8* Class_10E6A9F8::GetLastNode(int* Count)
{
    Class_10E6A9F8* Node = m_FirstNode;
    *Count = 0;
    while (Node)
    {
        (*Count)++;
        Class_10E6A9F8* Next = Node->Virtual14();
        if (!Next || !Next->Virtual4())
            break;
        Node = Next;
    }
    return Node;
}
