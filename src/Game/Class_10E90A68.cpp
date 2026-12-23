// Game/Class_10E90A68.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cIntArray.h"
#include "Game/Class_10E90A68.h"

class Class_10BBD9D0_CC
{
public:
    UNKNOWN_VIRTUALS(0, 44);
    virtual void Virtual44(int A, int B);
};

struct Struct_10AA3520
{
    char Unknown00[0xCC];
    Class_10BBD9D0_CC** UnknownCC;
};

extern Struct_10AA3520* DAT_10f35dec;

class Class_10E90A68;

void FUN_10bbd8f0(cIntArray* A);

void FUN_10c27990(Class_10E90A68* A);

// FUNCTION: 0x10BBD9D0 ??1Class_10E90A68@@UAE@XZ
Class_10E90A68::~Class_10E90A68()
{
    FUN_10bbd8f0(&Unknown18);
    FUN_10c27990(this);
    Class_10BBD9D0_CC** Slot = DAT_10f35dec->UnknownCC;
    if (Slot)
    {
        Class_10BBD9D0_CC* Mgr = *Slot;
        if (Mgr)
        {
            if (Unknown04)
            {
                Mgr->Virtual44(Unknown04, 0);
                Unknown04 = 0;
            }
            if (Unknown08)
            {
                Mgr->Virtual44(Unknown08, 0);
                Unknown08 = 0;
            }
            if (Unknown0C)
            {
                Mgr->Virtual44(Unknown0C, 0);
                Unknown0C = 0;
            }
            if (Unknown10)
            {
                Mgr->Virtual44(Unknown10, 0);
                Unknown10 = 0;
            }
            if (Unknown14)
            {
                Mgr->Virtual44(Unknown14, 0);
                Unknown14 = 0;
            }
        }
    }
}
