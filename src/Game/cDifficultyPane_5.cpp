// Game/cDifficultyPane_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_10A2AEF0.h"

void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr, const int& Tag, int A, int B, int C, int D);

Class_10905A90_Member* GetAllocator();

class Class_10B799A0;

class Class_10B6BDE0_Member;

struct Struct_10B6C180;

class cString;

// The object this function keeps in Unknown188; its Virtual56 and Virtual121 are called.
class Class_10B77EE0_Unknown188
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void Virtual8();
    virtual void Virtual9();
    UNKNOWN_VIRTUALS(10, 31);
    virtual void Virtual41();
    UNKNOWN_VIRTUALS(42, 14);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 45);
    virtual void Virtual102();
    UNKNOWN_VIRTUALS(103, 17);
    virtual void Virtual120();
    virtual void Virtual121(int A);
};

// The pane's base class: FUN_10b7a7d0 is the virtual this function calls on itself.
class Class_10E88AF8
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void Virtual8();
    virtual void Virtual9();
    UNKNOWN_VIRTUALS(10, 31);
    virtual Class_10B799A0* Virtual41();
    UNKNOWN_VIRTUALS(42, 14);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 45);
    virtual void Virtual102(Class_10B77EE0_Unknown188* A);
    UNKNOWN_VIRTUALS(103, 17);
    virtual void Virtual120(int A);
    virtual void Virtual121();
    virtual void Virtual122();
    virtual void Virtual123();
    virtual void Virtual124();

    virtual void FUN_10b7a7d0(int A);
};

// The 0x8c-byte object this function creates; its constructor is FUN_10a248c0.
class Class_10A248C0 : public Class_10A2AEF0
{
public:
    Class_10A248C0();

    char Unknown04[0x8C];
};

// Class_10B787F0 from include/Game/Class_10B787F0.h, with Class_10E88AF8 added as its base.
class Class_10B787F0 : public Class_10E88AF8
{
public:
    virtual void Virtual0();

    ~Class_10B787F0();

    void FUN_10b787f0();
};

// cDifficultyPane from include/Game/cDifficultyPane.h, with UnknownC4 and Unknown188 added.
class cDifficultyPane : public Class_10B787F0
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void Virtual8();
    virtual void Virtual9();
    UNKNOWN_VIRTUALS(10, 31);
    virtual Class_10B799A0* Virtual41();
    UNKNOWN_VIRTUALS(42, 14);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 45);
    virtual void Virtual102(Class_10B77EE0_Unknown188* A);
    UNKNOWN_VIRTUALS(103, 17);
    virtual void Virtual120(int A);
    virtual void Virtual121();
    virtual void Virtual122();
    virtual void Virtual123();
    virtual void Virtual124();

    void SetData(Struct_10B6C180* A);
    void FUN_10b6b930();
    cString GetPaneFileName();
    int GetData();
    void FUN_10b6bb80(int A, int B, int C, int D, int E, int F);
    int GetSelectedValue();
    void ApplySelection();
    void FUN_10b77ee0(int A);

    char Pad04[0xC0];
    int UnknownC4;
    char PadC8[0x98];
    Class_10A2AEF0* Unknown160;
    int Unknown164;
    int Unknown168;
    int Unknown16C;
    char Pad170[0x18];
    Class_10B77EE0_Unknown188* Unknown188;
    char Pad18C[0x4];
    Class_10B6BDE0_Member* Unknown190;
    int Unknown194;
    char Pad198[0x4];
    int m_Mode;
};

// FUNCTION: 0x10B77EE0 ?FUN_10b77ee0@cDifficultyPane@@QAEXH@Z
void cDifficultyPane::FUN_10b77ee0(int A)
{
    Class_10E88AF8::FUN_10b7a7d0(A);
    if (A != 0)
    {
        Unknown164 = 0;
        if (Unknown188 != 0)
            Unknown188->Virtual121(0);
        Virtual121();
        if (Unknown188 != 0)
        {
            Unknown188->Virtual56(2);
            if (UnknownC4 == 0)
                Virtual102(Unknown188);
        }
        if (Unknown160 == 0)
        {
            GetAllocator()->Virtual8(0, 0);
            Unknown160 = new(0, 0, 0, 0, 0) Class_10A248C0();
            GetAllocator()->Virtual9();
        }
        Virtual120(1);
        Virtual124();
        Virtual120(0);
    }
    else
    {
        if (Unknown188 != 0)
            Unknown188->Virtual56(0);
    }
}
