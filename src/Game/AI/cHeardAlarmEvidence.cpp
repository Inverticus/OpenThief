#include "Game/AI/cHeardAlarmEvidence.h"

#include "Game/AI/PawnWrapper.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10C1AD90
bool cHeardAlarmEvidence::IsAbout(AActor* Actor)
{
    if (Actor == Unknown48)
        return true;
    return m_Actor == Actor;
}

// FUNCTION: 0x10C1ADB0
int cHeardAlarmEvidence::UnknownVirtual10()
{
    return 0x1002C5;
}

// FUNCTION: 0x10C1AF40
bool cHeardAlarmEvidence::IsEquivalent(cEvidence* Other)
{
    return Other->m_CreationTime == m_CreationTime;
}

// FUNCTION: 0x10C1B710
void cHeardAlarmEvidence::Serialize(FArchive& Ar)
{
    cEvidence::Serialize(Ar);
    Ar << (UObject*&)Unknown48;
    if (Ar.LicenseeVer() >= 0x37)
        Ar << m_Location;
}

// FUNCTION: 0x10C1BF40
cHeardAlarmEvidence::cHeardAlarmEvidence(AActor* Actor, AActor* InUnknown48, PawnWrapper* Pawn, float Weight,
    float MinDelay, float MaxDelay)
    : cEvidence(Actor, Pawn, Weight, (int)MinDelay, (int)MaxDelay, 1.0f)
    , Unknown48(InUnknown48)
    , m_Location(0.0f, 0.0f, 0.0f)
{
    if (Actor)
        m_Location = Actor->Location;
}
