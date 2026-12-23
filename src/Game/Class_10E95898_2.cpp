// Game/Class_10E95898_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10FF667C.h"
#include "Game/Class_10FF667C_Unknown18.h"
#include "Game/FArchive.h"

class Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);
};

class cTacticMoveToPoint : public Class_10E8BE68
{
public:
    void PopState();
};

extern Class_10FF667C* DAT_10ff667c;

double GetTimeSeconds();

class Class_10E95898 : public cTacticMoveToPoint
{
public:
    UNKNOWN_VIRTUALS(1, 7);
    virtual void CheckTimeout();
    UNKNOWN_VIRTUALS(9, 55);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x3C];
    float m_StartTime;
    int m_Handle;
    unsigned char Unknown48;
    unsigned char Unknown49;
};

// FUNCTION: 0x10BE1C00 ?CheckTimeout@Class_10E95898@@UAEXXZ
void Class_10E95898::CheckTimeout()
{
    if (m_StartTime + 1.0f < GetTimeSeconds())
        PopState();
}
