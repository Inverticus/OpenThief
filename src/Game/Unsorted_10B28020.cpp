// Game/Unsorted_10B28020.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B28390.h"
#include "Game/Class_10B28020.h"
#include "Game/Class_10A52A40.h"

class WindowManager
{
public:
    void FUN_109e8930(void* Window);
    void OpenTitleLoadWindow();

    char Unknown00[0x264];
    char Unknown264;
};

extern WindowManager* GWindowManager;

void* GetWindowManager();

class Class_10B282E0_Unknown170
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 45);
    virtual void Virtual102(Class_10A52A40_Member* A);
};

class cT3MainMenuWindow : public Class_10A52A40
{
public:
    void SetSelectedItem(Class_10A52A40_Member* A);

    char Unknown0C8[0xA8];
    Class_10B282E0_Unknown170* Unknown170;
};

class Class_10B28020_Unknown150
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

class Class_10B28020_Unknown154
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

class Class_10B28020_Unknown158
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

class Class_10B28020_Unknown15C
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

class Class_10B28020_Unknown160
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

class Class_10B28020_Unknown164
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

class Class_10B28020_Unknown16C
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

class Class_10B28020_Unknown170
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

// FUNCTION: 0x10B28020 ?ResetStates@Class_10B28020@@QAEXXZ
void Class_10B28020::ResetStates()
{
    if (Unknown170)
        Unknown170->Virtual56(0);
    if (Unknown150)
        Unknown150->Virtual56(0);
    if (Unknown154)
        Unknown154->Virtual56(0);
    if (Unknown160)
        Unknown160->Virtual56(0);
    if (Unknown164)
        Unknown164->Virtual56(0);
    if (Unknown158)
        Unknown158->Virtual56(0);
    if (Unknown15C)
        Unknown15C->Virtual56(0);
    if (Unknown16C)
        Unknown16C->Virtual56(2);
    this->Virtual102(0);
}

// FUNCTION: 0x10B282E0 ?SetSelectedItem@cT3MainMenuWindow@@QAEXPAVClass_10A52A40_Member@@@Z
void cT3MainMenuWindow::SetSelectedItem(Class_10A52A40_Member* A)
{
    FUN_10a52a40(A);
    if (Unknown170)
    {
        if (m_Selected)
            Unknown170->Virtual102(A);
        else
            Unknown170->Virtual56(0);
    }
}

// FUNCTION: 0x10B28390 ?OpenTitleLoad@Class_10B28390@@QAEXXZ
void Class_10B28390::OpenTitleLoad()
{
    Virtual56(0);
    GWindowManager->FUN_109e8930(this);
    ((WindowManager*)GetWindowManager())->Unknown264 = 0;
    ((WindowManager*)GetWindowManager())->OpenTitleLoadWindow();
}
