// Game/Unsorted_10BB9030.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10BB7F30.h"
#include "Game/Class_10B9CAC0.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10C7D570.h"
#include "Game/cString.h"
#include "Game/Class_10E97B00.h"
#include "Game/cAISpeech.h"
#include "Game/Class_10943600.h"
#include "Game/cIntArray.h"
#include "Game/Class_10BB91D0.h"

extern float DAT_10eafbdc;

extern "C" void* memset(void*, int, unsigned);

double GetTimeSeconds();

class Class_10BC9D40
{
public:
    UNKNOWN_VIRTUALS(0, 63);
    virtual bool Virtual63();
};

// The address of an object passed by reference.
inline Class_10E97B00* AddressOf(const Class_10E97B00& Object)
{
    return (Class_10E97B00*)&Object;
}

class Class_10BBB410 : public Class_10BB7F30
{
public:
    void UpdateReprimand();

    char Pad0C[0x1C0];
    FVector Unknown1CC;
    char Pad1D8[0x4];
    float m_ReprimandStartTime;
    char Pad1E0[0x4];
    int m_ReprimandActive;
    char Pad1E8[0x4];
    bool Unknown1EC;
};

// FUNCTION: 0x10BB91D0 ??1Class_10BB91D0@@QAE@XZ
Class_10BB91D0::~Class_10BB91D0()
{
}

// FUNCTION: 0x10BB9260 ?UpdateReprimand@Class_10BBB410@@QAEXXZ
void Class_10BBB410::UpdateReprimand()
{
    if (m_ReprimandActive != 0)
    {
        float Value = Unknown08->FUN_10dbd510(0x10024f)->GetFloat();
        if (Value > DAT_10eafbdc)
        {
            double Limit = Value + m_ReprimandStartTime;
            if (Limit < GetTimeSeconds())
            {
                m_ReprimandStartTime = 0.0f;
                memset(&Unknown1CC, 0, sizeof(FVector));
                m_ReprimandActive = 0;
                Unknown1EC = false;
                if (FUN_10bb7f30()->GetCurrent()->Virtual63())
                {
                    cString Text(DAT_10e47660);
                    ((cAISpeech*)FUN_10bb7f30()->GetCurrent())->FUN_10bc7d70(AddressOf(Class_10E97B00("+reprimandplayer:ramp_down")), 0x14, 1, &Text, true);
                }
            }
        }
    }
}
