// Game/Unsorted_10B744B0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B744F0.h"
#include "Game/Class_10D4ACC0.h"

Class_10D4ACC0 FUN_10d4acc0();

class Class_10B744F0_Unknown2D8
{
public:
    UNKNOWN_VIRTUALS(0, 47);
    virtual void Virtual47(bool A);
    UNKNOWN_VIRTUALS(48, 22);
    virtual void Virtual70(int A);
};

// FUNCTION: 0x10B744F0 ?FUN_10b744f0@Class_10B744F0@@QAEXXZ
void Class_10B744F0::FUN_10b744f0()
{
    if (Unknown2D8)
    {
        if (Virtual117() > 1)
        {
            Class_10D4ACC0 Local = FUN_10d4acc0();
            bool Flag = Local.FUN_10d4acb0() > 0;
            Unknown2D8->Virtual70(Flag ? 0 : 3);
            Unknown2D8->Virtual47(Flag);
        }
    }
}
