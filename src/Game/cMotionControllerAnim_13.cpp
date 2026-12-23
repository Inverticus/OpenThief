// Game/cMotionControllerAnim_13.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Struct_10FF66B0.h"

extern "C" int __cdecl sprintf(char* Out, const char* Format, ...);

extern Struct_10FF66B0 DAT_10ff66b0[];

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 35);
    virtual void FUN_10c2f4a0(char* Buffer);
    virtual void Virtual36();
    virtual void Virtual37();
    virtual int Virtual38();
};

// FUNCTION: 0x10C2F4A0 ?FUN_10c2f4a0@cMotionControllerAnim@@UAEXPAD@Z
void cMotionControllerAnim::FUN_10c2f4a0(char* Buffer)
{
    sprintf(Buffer, "%s: %d", DAT_10ff66b0[Virtual38()].Unknown00, DAT_10ff66b0[Virtual38()].Unknown0C);
}
