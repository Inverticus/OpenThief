// Game/Unsorted_10A561C0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/cIntArray.h"

class Class_10E68938_Unknown128
{
public:
    UNKNOWN_VIRTUALS(0, 47);
    virtual void Virtual47(int A);
};

class cRadioWindow
{
public:
    UNKNOWN_VIRTUALS(0, 47);
    virtual void FUN_10a56430(int A);

    char Unknown04[0xCA];
    bool Unknown0CE;
    char Unknown0CF[0x51];
    int m_ChildCount;
    int Unknown124;
    Class_10E68938_Unknown128** m_Children;
};

class Class_10E69080
{
public:
    virtual void Virtual0();
    ~Class_10E69080();

    char Unknown04[0x114];
};

class Class_10E7EDB8
{
public:
    virtual void FUN_10a51530(int A, void* B, int C, int D);
};

class cOptionToggle : public Class_10E69080, public Class_10E7EDB8
{
public:
    ~cOptionToggle();

    char Unknown11C[0xBC];
    cIntArray Unknown1D8;
};

// FUNCTION: 0x10A561E0 ??1cOptionToggle@@QAE@XZ
cOptionToggle::~cOptionToggle()
{
}

// FUNCTION: 0x10A56430 ?FUN_10a56430@cRadioWindow@@UAEXH@Z
void cRadioWindow::FUN_10a56430(int A)
{
    Unknown0CE = false;
    for (int i = 0; i < m_ChildCount; i++)
    {
        Class_10E68938_Unknown128* Child = m_Children[i];
        if (Child)
            Child->Virtual47(A);
    }
}
