// Game/Class_10E809B8_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10E67FD0.h"
#include "Game/Class_1092D420.h"
#include "Game/Class_10C3FF10.h"
#include "Game/Class_10A64EB0.h"

class Class_10C41420 : public Class_10C3FF10
{
public:
    void FUN_10c472d0(int A);
};

Class_10C41420* GetSoundBufferPool();

extern Class_1092D420* DAT_10f31b88;

class Class_10E809B8
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void FUN_10b42a90(int A);
    UNKNOWN_VIRTUALS(57, 10);
    virtual void Virtual67(int A);
    virtual void Virtual68(int A);

    char Pad04[0x114];
    char Pad118[0x4];
    Class_10A64EB0* Unknown11C;
    char Pad120[0x10];
    bool Unknown130;
};

// FUNCTION: 0x10B42A90 ?FUN_10b42a90@Class_10E809B8@@UAEXH@Z
void Class_10E809B8::FUN_10b42a90(int A)
{
    ((Class_10E67FD0*)this)->Class_10E67FD0::FUN_10a52a90(A);
    if (A)
    {
        Virtual67(0x10);
        Unknown130 = DAT_10f31b88->Unknown0C;
        if (Unknown130)
            DAT_10f31b88->HideCursor();
        GetSoundBufferPool()->FUN_10c472d0(1);
    }
    else
    {
        Virtual68(0x10);
        if (Unknown130)
            DAT_10f31b88->FUN_1092d350(-1, -1);
        GetSoundBufferPool()->CommitPending(-1);
    }
    if (Unknown11C)
    {
        Unknown11C->FUN_10a64eb0();
        Unknown11C->Virtual56(A);
    }
}
