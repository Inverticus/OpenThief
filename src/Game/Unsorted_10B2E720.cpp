// Game/Unsorted_10B2E720.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B2E720.h"

class Object_10B2E720
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

// FUNCTION: 0x10B2E720 ?SetVisibility@Class_10B2E720@@QAEXDD@Z
void Class_10B2E720::SetVisibility(char A, char B)
{
    if (Unknown124)
        Unknown124->Virtual56(A != 0);
    if (Unknown128)
        Unknown128->Virtual56(B != 0);
}
