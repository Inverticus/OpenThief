#include "Game/AI/cActorSerializer.h"
#include "Game/AI/DeathState.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAILOD.h"
#include "Game/AI/cMotionController.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/Memory.h"
#include "Game/Physics/cPhysicsWorld.h"

// FUNCTION: 0x10BCE7B0
void DeathState::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &m_Killer);
    Ar.Serialize(&Unknown44, 4);
    Ar.Serialize(&m_HitPending, 1);
    Ar.Serialize(&m_Collapsed, 1);
    SerializeMotion(Ar, &m_FallMotion);
    if (Ar.LicenseeVer() >= 0x77)
        Ar.Serialize(&m_Started, 1);
}

// FUNCTION: 0x10BCE820
void DeathState::NotifyActorDestroyed(AActor* Actor)
{
    State::NotifyActorDestroyed(Actor);
    if (Actor == m_Killer)
        m_Killer = 0;
}

// FUNCTION: 0x10BCE840
void DeathState::SuspendAI()
{
    if (GetMovement())
        GetMovement()->FUN_10bf7920();

    if (CanSuspendAI())
    {
        m_Brain->m_Pawn->GetLOD()->SetLevel(AILOD_Off, true);
        m_Brain->m_Pawn->m_Suspended = true;
    }
}

// FUNCTION: 0x10BCE890
void DeathState::ResumeAI()
{
    if (CanSuspendAI())
        m_Brain->m_Pawn->SetLODLevel(AILOD_Running);
}

// FUNCTION: 0x10BCE8B0
void DeathState::NotifyDeactivated()
{
    State::SetSpeaking(false);
    ResumeAI();
}

// FUNCTION: 0x10BCEAB0
DeathState::DeathState(cAIBrain* Brain, cAIStateFactory* Factory, int FallMotion, AActor* Killer,
    cHitInfo* Hit, bool Unknown49)
    : State(Brain, Factory), m_Killer(Killer), m_HitPending(false), Unknown49(Unknown49), m_Collapsed(false),
      m_Started(false), m_FallMotion(FallMotion), m_Hit(0)
{
    if (Hit)
    {
        m_Hit = GAME_NEW cHitInfo;
        m_Hit->m_Damage = Hit->m_Damage;
        m_Hit->m_Direction = Hit->m_Direction;
        m_Hit->m_Location = Hit->m_Location;
        m_Hit->m_StimulusType = Hit->m_StimulusType;
        m_Hit->m_BodyLocation = Hit->m_BodyLocation;
        m_Hit->m_BoneNumber = Hit->m_BoneNumber;
    }
    if (m_Killer && (m_Killer->ObjectFlags & RF_Destroyed))
        m_Killer = 0;
}

// FUNCTION: 0x10BCEF30
void DeathState::Unknown04()
{
    if (m_Started && m_HitPending)
    {
        FUN_10bced10();
        m_HitPending = false;
    }
}

// FUNCTION: 0x10BCFDD0
void DeathState::Update()
{
    if (!m_Started)
        FUN_10bcfbd0();

    MovementController* Movement = GetMovement();
    if ((!Movement || !Movement->GetCommand()) && !m_Collapsed)
        FUN_10bcf680();
}

// FUNCTION: 0x10BCFE10
void DeathState::NotifyActivated(bool Resumed)
{
    if (!GetPhysicsWorld()->UnknownB8)
        FUN_10bcfbd0();
}
