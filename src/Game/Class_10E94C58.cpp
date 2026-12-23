// Game/Class_10E94C58.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class FArchive
{
public:
    virtual ~FArchive();
    virtual void Serialize(void* V, int Length);
    UNKNOWN_VIRTUALS(2, 4);
    virtual void Virtual6(int* Value);
};

class Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);
};

class Class_10E94C58 : public Class_10E8BE68
{
public:
    UNKNOWN_VIRTUALS(1, 5);
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 57);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x50];
    int m_Handle;
    char Unknown58;
};

// FUNCTION: 0x10BDBCE0 ?Serialize@Class_10E94C58@@UAEXAAVFArchive@@@Z
void Class_10E94C58::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    Ar.Virtual6(&m_Handle);
    Ar.Serialize(&Unknown58, 1);
}
