// Game/Class_10E95170_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/FArchive.h"

class Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);
};

class Class_10E95170 : public Class_10E8BE68
{
public:
    UNKNOWN_VIRTUALS(1, 63);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x3C];
    int m_State;
};

// FUNCTION: 0x10BDF3B0 ?Serialize@Class_10E95170@@UAEXAAVFArchive@@@Z
void Class_10E95170::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    unsigned char Temp = m_State;
    Ar.Serialize(&Temp, 1);
    if (Ar.Unknown14)
        m_State = Temp;
}
