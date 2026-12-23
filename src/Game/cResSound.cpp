// Game/cResSound.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long dwMilliseconds);

class cResSound
{
public:
    UNKNOWN_VIRTUALS(0, 7);
    virtual void FUN_10c60c90();
    virtual void Virtual8();
    virtual int Virtual9();
    UNKNOWN_VIRTUALS(10, 9);
    virtual bool Virtual19();
    virtual bool Virtual20();
};

// FUNCTION: 0x10C60C90 ?FUN_10c60c90@cResSound@@UAEXXZ
void cResSound::FUN_10c60c90()
{
    if (Virtual9() == 0 && Virtual20())
    {
        while (Virtual19())
            Sleep(0);
    }
}
