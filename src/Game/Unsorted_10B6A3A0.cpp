// Game/Unsorted_10B6A3A0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cString.h"
#include "Game/Class_10AC99D0.h"
#include "Game/Class_10E684A8.h"
#include "Game/Class_10F3A3D8.h"
#include "Game/Class_10B6AED0.h"
#include "Game/Class_10A52A40.h"

extern Class_10F3A3D8* DAT_10f3a3d8;

cString FUN_1090a660(const char* In);

class Class_10A52A40_Member;

class Class_10B6B3F0_Unknown118
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 45);
    virtual void Virtual102(Class_10A52A40_Member* P);
};

class Class_10B6B3F0_Unknown128
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 45);
    virtual void Virtual102(Class_10A52A40_Member* P);
};

class Class_10B6B3F0_Unknown12C
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 45);
    virtual void Virtual102(Class_10A52A40_Member* P);
};

class Class_10E85AD8 : public Class_10A52A40
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 45);
    virtual void FUN_10b6b3f0(Class_10A52A40_Member* P);

    void FUN_10b6b1d0();
    void FUN_10b69930();

    char Unknown0C8[0x50];
    Class_10B6B3F0_Unknown118* Unknown118;
    char Unknown11C[0xC];
    Class_10B6B3F0_Unknown128* Unknown128;
    Class_10B6B3F0_Unknown12C* Unknown12C;
    char Unknown130[0x50];
    int m_State;
};

// FUNCTION: 0x10B6AED0 ?FUN_10b6aed0@Class_10B6AED0@@QAEXXZ
void Class_10B6AED0::FUN_10b6aed0()
{
    int Index = DAT_10f3a3d8->Unknown138->GetNext(Unknown158);
    if (Index != 0)
    {
        cString Text(FUN_1090a660(DAT_10e47660));
        FUN_10b69ec0(Index, &Text);
        Unknown128->SetNameByIndex((int)&Text);
    }
}

// FUNCTION: 0x10B6B3F0 ?FUN_10b6b3f0@Class_10E85AD8@@UAEXPAVClass_10A52A40_Member@@@Z
void Class_10E85AD8::FUN_10b6b3f0(Class_10A52A40_Member* P)
{
    if (m_State == 0)
    {
        FUN_10a52a40(P);
        if (Unknown118)
        {
            if (m_Selected != 0)
            {
                Unknown118->Virtual102(P);
                if (m_State == 0)
                {
                    FUN_10b6b1d0();
                    FUN_10b69930();
                }
            }
            else
            {
                return Unknown118->Virtual56(0);
            }
        }
    }
    else if (m_State == 1 || m_State == 2)
    {
        Unknown128->Virtual102(P);
        if (Unknown12C)
            Unknown12C->Virtual102(P);
    }
}
