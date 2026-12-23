// Game/Unsorted_10B73F20.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

struct Struct_10B74460
{
    char Unknown00[0x1A4];
    bool Unknown1A4;
};

class cT3TabbedWindow
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 48);
    virtual void Virtual119();

    void FUN_10b79860(int A);

    char Unknown04[0x14C];
    int Unknown150;
};

class Class_10B74460 : public cT3TabbedWindow
{
public:
    void Update(int A);

    char Unknown154[0x188];
    Struct_10B74460* Unknown2DC;
    char Unknown2E0[0x14];
    int Unknown2F4;
};

class Object_10B74400
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);

    char Unknown04[0x1A0];
    bool Unknown1A4;
};

class Class_10E858D0
{
public:
    virtual void Virtual0();
    virtual bool HandleKey(int A, int B, bool C);

    bool FUN_10b79560(int A, int B, bool C);

    char Unknown04[0x2B4];
    Object_10B74400* Unknown2B8;
};

class Class_10E87B68 : public Class_10E858D0
{
public:
    virtual bool HandleKey(int A, int B, bool C);
};

// FUNCTION: 0x10B74400 ?HandleKey@Class_10E87B68@@UAE_NHH_N@Z
bool Class_10E87B68::HandleKey(int A, int B, bool C)
{
    if (FUN_10b79560(A, B, C))
        return true;
    if (A == 13 && C)
    {
        if (Unknown2B8 && !Unknown2B8->Unknown1A4)
            Unknown2B8->Virtual70(2);
        return true;
    }
    return false;
}

// FUNCTION: 0x10B74460 ?Update@Class_10B74460@@QAEXH@Z
void Class_10B74460::Update(int A)
{
    FUN_10b79860(A);
    if (!Unknown2F4 && Unknown2DC && Unknown2DC->Unknown1A4 && Unknown150 != 4)
        Virtual119();
}
