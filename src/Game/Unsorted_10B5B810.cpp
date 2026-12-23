// Game/Unsorted_10B5B810.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/cIntArray.h"

class Class_10E81130
{
public:
    virtual void Virtual0();
    ~Class_10E81130();
};

class Class_10E82E90 : public Class_10E81130
{
public:
    virtual void Virtual1();
    ~Class_10E82E90();

    char Unknown04[0x164];
    cIntArray Unknown168;
};

class Class_10E83230_Unknown2B8
{
public:
    UNKNOWN_VIRTUALS(0, 47);
    virtual void Virtual47(int A);
    UNKNOWN_VIRTUALS(48, 22);
    virtual void Virtual70(int A);
};

class Class_10E83230_Unknown2D4
{
public:
    char Unknown00[0x190];
    int Unknown190;
};

class cTabScreenMissionFailed
{
public:
    UNKNOWN_VIRTUALS(0, 47);
    virtual void Virtual47();
    UNKNOWN_VIRTUALS(48, 8);
    virtual void FUN_10b5bea0(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 47);
    virtual int Virtual118();

    void FUN_10b79aa0(int A);
    void FUN_10b79240(int A);

    char Unknown04[0x2B4];
    Class_10E83230_Unknown2B8* Unknown2B8;
    char Unknown2BC[0x18];
    Class_10E83230_Unknown2D4* Unknown2D4;
};

// FUNCTION: 0x10B5B810 ??1Class_10E82E90@@QAE@XZ
Class_10E82E90::~Class_10E82E90()
{
}

// FUNCTION: 0x10B5BEA0 ?FUN_10b5bea0@cTabScreenMissionFailed@@UAEXH@Z
void cTabScreenMissionFailed::FUN_10b5bea0(int A)
{
    FUN_10b79aa0(A);
    if (A)
    {
        if (Unknown2D4)
            Unknown2D4->Unknown190 = 0;
        if (Unknown2B8)
        {
            Unknown2B8->Virtual70(3);
            Unknown2B8->Virtual47(0);
        }
        FUN_10b79240(Virtual118());
    }
}
