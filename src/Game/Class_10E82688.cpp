// Game/Class_10E82688.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_109E8930.h"
#include "Game/Class_10A64D50.h"
#include "Game/Class_10B15960.h"

class Class_10A55050
{
public:
    void FUN_10a55050(unsigned char A);
};

extern void* GWindowManager[];

void* GetWindowManager();

class Class_10E82688
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);

    void ResetFrame();
    void Close();

    char Pad04[0x118];
    Class_10A55050* Unknown11C;
    char m_FrameTime[4];
    int m_Elapsed;
    char m_FrameCount[8];
    int Unknown130;
    Class_10A64D50 Unknown134;
    char Pad135[0x3];
};

// FUNCTION: 0x10B5A390 ?ResetFrame@Class_10E82688@@QAEXXZ
void Class_10E82688::ResetFrame()
{
    m_Elapsed = 0;
    Unknown134.Reset();
    Unknown130 = 0;
    if (Unknown11C)
        Unknown11C->FUN_10a55050(Unknown130);
}

// FUNCTION: 0x10B5A3D0 ?Close@Class_10E82688@@QAEXXZ
void Class_10E82688::Close()
{
    Virtual56(0);
    static_cast<Class_109E8930*>(GWindowManager[0])->FUN_109e8930(this);
    static_cast<Class_10B15960*>(GetWindowManager())->OpenMainMenuWindow(0);
}
