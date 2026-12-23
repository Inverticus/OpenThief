// Game/Unsorted_10B64820.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10B651B0.h"
#include "Game/Struct_10B651B0.h"
#include "Core/Core.h"
#include "Game/Class_109E6D60.h"
#include "Game/cOptionsWindow.h"
#include "Game/Class_10AB5A90.h"
#include "Game/Class_10B28330.h"
#include "Game/Options.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/cString.h"
#include "Game/WindowManager.h"

class Class_10B651B0_Member
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
    UNKNOWN_VIRTUALS(71, 40);
    virtual void Virtual111(int A);
    UNKNOWN_VIRTUALS(112, 8);
    virtual void Virtual120(int A, int B);
    virtual void Virtual121();
    virtual void Virtual122();
};

Class_10905A90_Member* GetAllocator();

extern WindowManager* GWindowManager;

extern const char DAT_10e79040[];

class Class_10B29A40
{
public:
    void FUN_10b29a40();
};

Options* GetOptions();

class Class_10B64CE0_Unknown1B4
{
public:
    char Pad00[0x1A4];
    bool Unknown1A4;
};

// include/Game/cT3AVOptionsWindow.h, copied whole with Unknown1B4 added.
class cT3AVOptionsWindow
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 40);
    virtual void Virtual111();
    UNKNOWN_VIRTUALS(112, 3);

    void FUN_10b65220();
    void ApplyOptions();
    void ShowMainMenu();

    char Unknown04[0x1AC];
    char Unknown1B0;
    char Pad1B1[0x3];
    Class_10B64CE0_Unknown1B4* Unknown1B4;
};

// FUNCTION: 0x10B64CE0 ?ShowMainMenu@cT3AVOptionsWindow@@QAEXXZ
void cT3AVOptionsWindow::ShowMainMenu()
{
    Virtual56(0);
    ((cOptionsWindow*)this)->Close();
    if (Unknown1B0)
    {
        Class_10B28330* Window;
        {
            cString Name(DAT_10e79040);
            Window = (Class_10B28330*)GWindowManager->FindWindowByName(Name);
        }
        if (Unknown1B4 && Unknown1B4->Unknown1A4)
        {
            ((Class_10AB5A90*)GetOptions())->FUN_10ab5a90();
            ((Class_10B29A40*)Window)->FUN_10b29a40();
            return;
        }
        Window->FUN_10b28330(true);
    }
}

// FUNCTION: 0x10B651B0 ?SetData@Class_10B651B0@@QAEXPAUStruct_10B651B0@@@Z
void Class_10B651B0::SetData(Struct_10B651B0* Src)
{
    m_Data = *Src;
    Unknown04->Virtual120(Src->Unknown04, Src->Unknown08);
    Unknown04->Virtual56(2);
    Unknown04->Virtual70(0);
    Unknown04->Virtual111(0);
    Unknown04->Virtual122();
    FUN_10b64de0();
}
