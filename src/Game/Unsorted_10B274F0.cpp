// Game/Unsorted_10B274F0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cString.h"
#include "Game/Class_10B277B0.h"

class Class_10B274F0_Member
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
};

class Class_10E696A8
{
public:
    void FUN_10a5d480();

    char Unknown00[0x1C4];
    Class_10B274F0_Member* Unknown1C4;
};

class Class_10E7FB08 : public Class_10E696A8
{
public:
    void FUN_10b274f0();
};

// FUNCTION: 0x10B274F0 ?FUN_10b274f0@Class_10E7FB08@@QAEXXZ
void Class_10E7FB08::FUN_10b274f0()
{
    if (Unknown1C4)
    {
        Unknown1C4->Virtual56(0);
        Unknown1C4->Virtual70(0);
    }
    FUN_10a5d480();
}

// FUNCTION: 0x10B277B0 ?SetName@Class_10B277B0@@QAEXABVcString@@@Z
void Class_10B277B0::SetName(const cString& Name)
{
    m_Name = Name;
    Virtual118(Virtual71());
}
