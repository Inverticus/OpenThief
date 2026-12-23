// Game/cMeleeStrafeTarget_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BBB410.h"
#include "Game/Class_10AA82D0.h"

float GetFrameDeltaTime();

class Class_10BF7F90 : public Class_10AA82D0
{
};

class Class_10BC4160
{
public:
    virtual void Virtual0();

    Class_10BF7F90* FUN_10bc4160();
};

class Class_10BDB050 : public Class_10BC4160
{
public:
    bool FUN_10bdb050();
};

class Class_10E94100 : public Class_10BDB050
{
public:
    void FUN_10bc4360(int Param);
};

class Class_10BDB860_Unknown08
{
public:
    UNKNOWN_VIRTUALS(0, 53);
    virtual int Virtual53(Class_10BBB410* Param);
};

class cMeleeStrafeTarget : public Class_10E94100
{
public:
    void FUN_10bdb860();

    Class_10BBB410* Unknown04;
    Class_10BDB860_Unknown08* Unknown08;
    char Pad0C[0x54];
    bool Unknown60;
    char Pad61[0x3];
    int m_WaitCount;
    float Unknown68;
};

// FUNCTION: 0x10BDB860 ?FUN_10bdb860@cMeleeStrafeTarget@@QAEXXZ
void cMeleeStrafeTarget::FUN_10bdb860()
{
    Class_10BF7F90* Result = FUN_10bc4160();
    if (Unknown04->GetCurrent() != 0)
    {
        if (Result->GetLinkedObject() == 0)
        {
            if (FUN_10bdb050())
            {
                Unknown68 = 0.0f;
                return;
            }
            Unknown68 += GetFrameDeltaTime();
            if (!FUN_10bdb050() && Unknown68 > 2.0f)
            {
                Class_10BBB410* Item = Unknown04;
                int Count = Unknown08->Virtual53(Item);
                if (Count != 0)
                    FUN_10bc4360(Count);
            }
        }
    }
}
