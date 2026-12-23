#include "Game/AI/cPlayAction.h"
#include "Game/AI/cActorSerializer.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cMotionController.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10BD0190
void cPlayAction::NotifyActorDestroyed(AActor* Actor)
{
    if (Actor == m_Actor)
        m_Actor = 0;
}

// FUNCTION: 0x10BD06A0
cPlayAction::cPlayAction()
    : m_Motion(0), m_Speech(""), m_Location(0.0f, 0.0f, 0.0f), m_Actor(0), m_Kind(0), Unknown24(0.5f),
      Unknown28(20), Unknown2C(1), Unknown30(false), Unknown34(""), Unknown38(false)
{
}

// FUNCTION: 0x10BD0B10
cPlayAction::cPlayAction(const cPlayAction& Other)
    : m_Motion(Other.m_Motion), m_Speech(Other.m_Speech), m_Location(Other.m_Location),
      m_Actor(Other.m_Actor), m_Kind(Other.m_Kind), Unknown24(Other.Unknown24),
      Unknown28(Other.Unknown28), Unknown2C(Other.Unknown2C), Unknown30(Other.Unknown30),
      Unknown34(Other.Unknown34), Unknown38(Other.Unknown38)
{
}

// FUNCTION: 0x10BD1240
void cPlayAction::Serialize(FArchive& Ar)
{
    SerializeMotion(Ar, &m_Motion);
    m_Speech.Serialize(Ar);
    Ar << m_Location;
    GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &m_Actor);

    BYTE Kind = (BYTE)m_Kind;
    Ar.Serialize(&Kind, 1);
    if (Ar.IsLoading())
        m_Kind = Kind;

    Ar.Serialize(&Unknown24, 4);

    BYTE Byte28 = (BYTE)Unknown28;
    Ar.Serialize(&Byte28, 1);
    if (Ar.IsLoading())
        Unknown28 = Byte28;

    Ar.Serialize(&Unknown2C, 4);
    Ar.Serialize(&Unknown30, 1);
    SerializeString(Ar, Unknown34);
    if (Ar.LicenseeVer() >= 0x65)
        Ar.Serialize(&Unknown38, 1);
}
