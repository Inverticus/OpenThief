// Game/cMeleeStrafeTarget_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10BB8A60.h"

float GetFrameDeltaTime();

class Class_10B47720;

struct Struct_10B4C2C0;

class Class_10E90C5C;

class FArchive;

class Class_10BBB410;

class Class_10BF7F90;

class Class_10BB8A60;

class Class_10BDB7C0_Link;

class Class_10B39870
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual int Virtual5();

    int FUN_10b39870(int A);
    int FUN_10b39870(Struct_10B4C2C0* A);

    char Unknown04[0x8];
    Class_10B47720* Unknown0C;
};

class Class_10BDB7C0_Link
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 40);
    virtual bool Virtual46();
};

class Class_10AAF570
{
public:
    virtual void Virtual0();

    Class_10BDB7C0_Link* GetLinkType();

    char unknown_04[0x10];
    int unknown_14;
};

class Class_10AA82D0 : public Class_10AAF570
{
public:
    virtual void Virtual0();

    Class_10B39870* GetLinkedObject();

    char Pad01[0x3];
    char Unknown04[4];
    int Unknown08;
    union
    {
        int unknown_0c;
        int m_LinkedObject;
    };
};

class Class_10BF7F90 : public Class_10AA82D0
{
};

class Class_10BC4160
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 14);

    Class_10BF7F90* FUN_10bc4160();

    Class_10BB8A60* Unknown04;
};

class cTacticMoveToPoint : public Class_10BC4160
{
public:
    virtual void FUN_10bdaf10();
    virtual void FUN_10bdb0f0();
    UNKNOWN_VIRTUALS(2, 3);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 16);
    virtual void FUN_10bcac50(int A, int B, int C, int D, int E);
    UNKNOWN_VIRTUALS(23, 4);
    virtual void FUN_10bdaf20(int Param);

    void PopState();
    void FUN_10bcb850(FArchive& Ar);
    bool FUN_10bc40e0();
    void InformArrival();

    char Pad04[0x18];
    Class_10E90C5C* Unknown1C;
};

class cMeleeStrafeTarget : public cTacticMoveToPoint
{
public:
    virtual void FUN_10bdb0a0();
    virtual void Virtual1();
    virtual void FUN_10bdf080();
    virtual void Virtual3();
    virtual void Virtual4();
    virtual void Virtual5();
    virtual void FUN_10bdafa0();
    UNKNOWN_VIRTUALS(7, 14);
    virtual void FUN_10bdb090();

    void FUN_10bdb7c0();
    void FUN_10bdeda0();
    void FUN_10bdb860();
    void FUN_10bdbf70();

    Class_10BBB410* Unknown04;
    char Unknown08[0x58];
    bool Unknown60;
    char Pad61[0x3];
    int m_WaitCount;
};

// FUNCTION: 0x10BDB7C0 ?FUN_10bdb7c0@cMeleeStrafeTarget@@QAEXXZ
void cMeleeStrafeTarget::FUN_10bdb7c0()
{
    Class_10B39870* Linked = FUN_10bc4160()->GetLinkedObject();
    if (Linked && FUN_10bc4160() && FUN_10bc4160()->GetLinkedObject() && FUN_10bc4160()->GetLinkType()->Virtual46())
    {
        if (Linked->Virtual5() == 22)
        {
            Class_10BB8A60* Member = Class_10BC4160::Unknown04;
            double Value = Member->Unknown08->FUN_10dbd510(0x401004b4)->GetFloat();
            Member->Tick((float)(GetFrameDeltaTime() * Value));
        }
    }
}
