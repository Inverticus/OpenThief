// Game/cSmokeySoup_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Window.h"
#include "Game/Class_10E67BD8.h"
#include "Game/Class_10AF7F80.h"
#include "Game/cString.h"
#include "Game/Class_10B6FC70.h"
#include "Game/Class_10B6FDA0.h"
#include "Game/Class_10E871C8.h"

extern const char DAT_10e873a0[];

extern const char DAT_10e87390[];

Class_10905A90_Member* GetAllocator();

Class_10E871C8* GetSoupManager();

class cSmokeySoup
{
public:
    UNKNOWN_VIRTUALS(0, 54);
    virtual bool Virtual54();
    virtual bool Virtual55();
    UNKNOWN_VIRTUALS(56, 9);
    virtual void Virtual65(int A);

    void* FUN_10a51100(int A);
    void LoadConfig(Class_10AF7F80* File, Class_10AF7F80* Section);
};

// FUNCTION: 0x10B70990 ?LoadConfig@cSmokeySoup@@QAEXPAVClass_10AF7F80@@0@Z
void cSmokeySoup::LoadConfig(Class_10AF7F80* File, Class_10AF7F80* Section)
{
    ((Class_10E67BD8*)this)->Class_10E67BD8::LoadConfig(File, Section);
    void* Result1;
    {
        cString Name(DAT_10e873a0);
        Result1 = FUN_10a51100((int)&Name);
    }
    void* Result2;
    {
        cString Alpha(DAT_10e87390);
        Result2 = FUN_10a51100((int)&Alpha);
    }
    GetSoupManager()->FUN_10b700a0(Result1, Result2, !(Virtual54() && Virtual55()));
    Virtual65(0x40);
}
