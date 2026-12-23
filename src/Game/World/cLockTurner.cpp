#include "Game/World/cLockTurner.h"

#include "Engine/EngineClasses.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/World/cRigidAttachmentManager.h"
#include "Game/World/cUObjectLinkManager.h"

// FUNCTION: 0x10AC8660
cLockTurner::cLockTurner()
{
}

// FUNCTION: 0x10AC8670 ??_GcLockTurner@@UAEPAXI@Z
cLockTurner::~cLockTurner()
{
}

// FUNCTION: 0x10AC8690
void cLockTurner::Turn(AActor* Part, const FRotator& From, float Fraction, int Pitch)
{
    int NewPitch = (int)((Pitch - From.Pitch) * Fraction);
    int Roll = From.Roll;
    int Yaw = From.Yaw;
    cPtrArray<cLink> Links;
    GetUObjectLinkManager()->GetLinks(0, Part, LINK_RigidAttachment, &Links);
    FRotator Rotation(NewPitch, Yaw, Roll);
    ((URigidAttachmentLinkDataObject*)Links[0]->GetData())->m_rotationOffset = Rotation;
    GEngineSystems->m_RigidAttachments->Virtual18(Part, 0);
}

// FUNCTION: 0x10AC8770
void cLockTurner::TurnShaking(AActor* Part, const FRotator& From, float Fraction, int Pitch)
{
    float Shake = (appRand() % 5) * 0.01f;
    Turn(Part, From, Shake + Shake - 0.05f + Fraction, Pitch);
}
