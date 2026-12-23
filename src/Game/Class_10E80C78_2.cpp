// Game/Class_10E80C78_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cCitySectionManager.h"
#include "Game/Class_10B799A0.h"

cCitySectionManager* GetCitySectionManager();

extern bool DAT_10f45c0c;

class Class_10B799A0;

struct Struct_10B6C180;

class cString;

class Class_10A2AEF0;

class Class_10B6BDE0_Member;

// cDifficultyPane laid out as the accepted sources have it (no base: the vtable pointer is
// the first word, so Unknown164 is at 0x164), with the header's members and FUN_10b77ee0.
class cDifficultyPane
{
public:
    UNKNOWN_VIRTUALS(0, 39);
    virtual void Virtual39();
    virtual void Virtual40();
    virtual Class_10B799A0* Virtual41();
    UNKNOWN_VIRTUALS(42, 14);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 63);
    virtual void Virtual120(int A);
    UNKNOWN_VIRTUALS(121, 4);

    void SetData(Struct_10B6C180* A);
    void FUN_10b6b930();
    cString GetPaneFileName();
    int GetData();
    void FUN_10b6bb80(int A, int B, int C, int D, int E, int F);
    int GetSelectedValue();
    void ApplySelection();
    void FUN_10b77ee0(int A);

    char Unknown04[0x15C];
    Class_10A2AEF0* Unknown160;
    int Unknown164;
    int Unknown168;
    int Unknown16C;
    char Pad170[0x20];
    Class_10B6BDE0_Member* Unknown190;
    int Unknown194;
    char Pad198[0x4];
    int m_Mode;
};

// The five pointees are unnamed; each is called through its slot 56 only.
class Class_10B42F70_Unknown1A4
{
public:
    UNKNOWN_VIRTUALS(0, 39);
    virtual void Virtual39();
    virtual void Virtual40();
    virtual void Virtual41();
    UNKNOWN_VIRTUALS(42, 14);
    virtual void Virtual56(int A);
};

class Class_10B42F70_Unknown1A8
{
public:
    UNKNOWN_VIRTUALS(0, 39);
    virtual void Virtual39();
    virtual void Virtual40();
    virtual void Virtual41();
    UNKNOWN_VIRTUALS(42, 14);
    virtual void Virtual56(int A);
};

class Class_10B42F70_Unknown1AC
{
public:
    UNKNOWN_VIRTUALS(0, 39);
    virtual void Virtual39();
    virtual void Virtual40();
    virtual void Virtual41();
    UNKNOWN_VIRTUALS(42, 14);
    virtual void Virtual56(int A);
};

class Class_10B42F70_Unknown1B0
{
public:
    UNKNOWN_VIRTUALS(0, 39);
    virtual void Virtual39();
    virtual void Virtual40();
    virtual void Virtual41();
    UNKNOWN_VIRTUALS(42, 14);
    virtual void Virtual56(int A);
};

class Class_10B42F70_Unknown1B4
{
public:
    UNKNOWN_VIRTUALS(0, 39);
    virtual void Virtual39();
    virtual void Virtual40();
    virtual void Virtual41();
    UNKNOWN_VIRTUALS(42, 14);
    virtual void Virtual56(int A);
};

class Class_10E80C78 : public cDifficultyPane
{
public:
    void SetDifficulty(int Arg);

    char Pad1A0[0x4];
    Class_10B42F70_Unknown1A4* Unknown1A4;
    Class_10B42F70_Unknown1A8* Unknown1A8;
    Class_10B42F70_Unknown1AC* Unknown1AC;
    Class_10B42F70_Unknown1B0* Unknown1B0;
    Class_10B42F70_Unknown1B4* Unknown1B4;
    char Pad1B8[0xC];
    bool Unknown1C4;
};

// FUNCTION: 0x10B42F70 ?SetDifficulty@Class_10E80C78@@QAEXH@Z
void Class_10E80C78::SetDifficulty(int Arg)
{
    Unknown1C4 = true;
    Unknown190 = 0;
    if (Unknown1B0)
    {
        int Value = Arg;
        if (GetCitySectionManager()->FUN_10abf100() || DAT_10f45c0c)
            Value = 0;
        else
        {
            for (Class_10B799A0* P = Virtual41(); P; P = P->Virtual41())
            {
                if (P->Virtual39() == 0x7c)
                    Value = 0;
            }
        }
        Unknown1B0->Virtual56(Value);
    }
    FUN_10b77ee0(Arg);
    if (Arg == 0)
    {
        if (Unknown1A4)
            Unknown1A4->Virtual56(Arg);
        if (Unknown1A8)
            Unknown1A8->Virtual56(0);
        if (Unknown1AC)
            Unknown1AC->Virtual56(0);
    }
    Unknown164 = 0;
    if (Unknown1B4)
        Unknown1B4->Virtual56(0);
}
