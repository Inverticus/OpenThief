#include "Game/AI/Class_10E8D7AC.h"

// FUNCTION: 0x10C1D6A0
Class_10E8D7AC::Class_10E8D7AC()
    : Unknown04(0.0f, 0.0f, 0.0f)
    , Unknown10(0)
    , Unknown14(0.0f)
    , Unknown18(false)
    , Unknown1C(0.0f)
    , Unknown20(0)
{
}

// FUNCTION: 0x10C1D6D0
void Class_10E8D7AC::Serialize(FArchive& Ar)
{
    Ar << Unknown04;
    Ar.Serialize(&Unknown14, sizeof(Unknown14));
    Ar.Serialize(&Unknown18, sizeof(Unknown18));
    Ar.Serialize(&Unknown1C, sizeof(Unknown1C));

    BYTE Flag = Unknown10;
    Ar.Serialize(&Flag, sizeof(Flag));
    if (Ar.IsLoading())
        Unknown10 = Flag;

    BYTE Other = Unknown20;
    Ar.Serialize(&Other, sizeof(Other));
    if (Ar.IsLoading())
        Unknown20 = Other;
}
