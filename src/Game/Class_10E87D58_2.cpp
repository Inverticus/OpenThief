// Game/Class_10E87D58_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A57930.h"
#include "Game/Class_10E87D58_Unknown1FC.h"

class Class_10E87D58_Unknown1D8;

class Class_10E87D58_Unknown1FC;

class Class_10E68D80 : public Class_10A57930
{
public:
    UNKNOWN_VIRTUALS(0, 56);

    void FUN_10a57c70(int A);

    char Unknown1A8[0x30];
    Class_10E87D58_Unknown1D8* Unknown1D8;
    char Unknown1DC[0x10];
    int m_MaxIndex;
    int m_Index;
    char m_NextIndex[4];
};

class Class_10E87D58_Unknown1D8
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

class Class_10E87D58 : public Class_10E68D80
{
public:
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 50);
    virtual void FUN_10b75ba0(int A, int B);

    int Unknown1F8;
    Class_10E87D58_Unknown1FC* Unknown1FC;
};

// FUNCTION: 0x10B75BA0 ?FUN_10b75ba0@Class_10E87D58@@UAEXHH@Z
void Class_10E87D58::FUN_10b75ba0(int A, int B)
{
    FUN_10a57930(A, B);
    int Mode = 2;
    if (A == 3)
        Mode = 0;
    Unknown1D8->Virtual56(Mode);
    if (Unknown1FC)
        Unknown1FC->Virtual56(m_Index < m_MaxIndex ? Mode : 0);
}
