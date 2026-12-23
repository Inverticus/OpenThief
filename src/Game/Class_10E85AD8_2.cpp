// Game/Class_10E85AD8_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10AC99D0.h"
#include "Game/Class_10F3A3D8.h"

extern Class_10F3A3D8* DAT_10f3a3d8;

class Class_10E85AD8_Unknown154
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

class Class_10E67FD0
{
public:
    virtual ~Class_10E67FD0();

    char Unknown04[0x114];
};

class Class_10E85AD8 : public Class_10E67FD0
{
public:
    virtual ~Class_10E85AD8();
    UNKNOWN_VIRTUALS(1, 55);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 45);
    virtual void Virtual102(Class_10E85AD8_Unknown154* A);

    void DeactivateRejected();
    void DispatchFirstAccepted();

    char Unknown118[0x34];
    int Unknown14C;
    char Unknown150[4];
    Class_10E85AD8_Unknown154** Unknown154;
};

// FUNCTION: 0x10B69700 ?DeactivateRejected@Class_10E85AD8@@QAEXXZ
void Class_10E85AD8::DeactivateRejected()
{
    for (int i = 0; i < Unknown14C; i++)
    {
        if (!DAT_10f3a3d8->Unknown138->GetNext(i))
            Unknown154[i]->Virtual56(0);
    }
}

// FUNCTION: 0x10B69750 ?DispatchFirstAccepted@Class_10E85AD8@@QAEXXZ
void Class_10E85AD8::DispatchFirstAccepted()
{
    for (int i = 0; i < Unknown14C; i++)
    {
        if (DAT_10f3a3d8->Unknown138->GetNext(i))
        {
            Virtual102(Unknown154[i]);
            return;
        }
    }
}
