// Game/Unsorted_10B59680.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B791E0.h"

class Class_10B59680_Unknown2CC
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
    UNKNOWN_VIRTUALS(71, 40);
    virtual void Virtual111(int A);
};

class Class_10B59680_Unknown2D0
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
    UNKNOWN_VIRTUALS(71, 40);
    virtual void Virtual111(int A);
};

// FUNCTION: 0x10B59680 ?FUN_10b59680@Class_10B791E0@@UAEXXZ
void Class_10B791E0::FUN_10b59680()
{
    FUN_10b7a470();
    if (Unknown2CC)
    {
        int Found = FindValueByKey((int)Unknown2CC);
        int Mode = Found ? 0 : 3;
        Unknown2CC->Virtual56(2);
        Unknown2CC->Virtual70(Mode);
        Unknown2CC->Virtual111(0);
    }
    if (Unknown2D0)
    {
        Unknown2D0->Virtual56(2);
        Unknown2D0->Virtual70(0);
        Unknown2D0->Virtual111(0);
    }
}
