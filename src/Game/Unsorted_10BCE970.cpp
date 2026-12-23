// Game/Unsorted_10BCE970.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/FArchive.h"
#include "Game/Struct_10BCE9F0.h"
#include "Game/TimeManager.h"

extern void* DAT_10e92b20[];

class Class_10E90D70
{
public:
    Class_10E90D70(int A, int B);

    void** Unknown00;
    int Unknown04[15];
};

class Class_10E92B20 : public Class_10E90D70
{
public:
    Class_10E92B20* FUN_10bce9f0(int A, int B, const Struct_10BCE9F0& C);

    Struct_10BCE9F0 Unknown40;
    bool Unknown4C;
};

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

class State_PlayingPossum : public cTacticMoveToPoint
{
public:
    UNKNOWN_VIRTUALS(1, 24);
    virtual void FUN_10bcec90();
    UNKNOWN_VIRTUALS(26, 38);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x3C];
    double m_StartTime;
    double m_EndTime;
    int m_Duration;
};

// FUNCTION: 0x10BCE9B0 ?Serialize@State_PlayingPossum@@UAEXAAVFArchive@@@Z
void State_PlayingPossum::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    Ar.Serialize(&m_StartTime, 8);
    Ar.Serialize(&m_EndTime, 8);
    Ar.Serialize(&m_Duration, 4);
}

// FUNCTION: 0x10BCE9F0 ?FUN_10bce9f0@Class_10E92B20@@QAEPAV1@HHABUStruct_10BCE9F0@@@Z
Class_10E92B20* Class_10E92B20::FUN_10bce9f0(int A, int B, const Struct_10BCE9F0& C)
{
    this->Class_10E90D70::Class_10E90D70(A, B);
    Unknown00 = DAT_10e92b20;
    Unknown40 = C;
    Unknown4C = false;
    return this;
}
