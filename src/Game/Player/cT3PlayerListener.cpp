#include "Game/Player/cT3PlayerListener.h"

#include "Game/Animation/cNoteKey.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/FNameExtra.h"
#include "Game/Core/cGameSystems.h"
#include "Game/Physics/cCharacterBody.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/Player/PlayerStateController.h"
#include "Game/Player/cPlayerDeathTimer.h"

// FUNCTION: 0x10B375B0
void cT3PlayerListener::OnHealthStateChanged(UObject* Sender, cHealthStateKey* Key, void* Data)
{
    if (Key->m_State == cHealthStateKey::HEALTH_Dead)
        m_Controller->OnKilled();
    GGameSystems->m_DeathTimer->Start(m_Garrett);
}

// FUNCTION: 0x10B38060
void cT3PlayerListener::OnFlagChanged(UObject* Sender, cFlagKey* Key, int* Value)
{
    FString Name(*Extra(Key->m_Name).GetText());
    if (appStrcmp(*Name, "CS_PlayerIsIntruding") == 0)
        m_Garrett->bInPublicSpace = (*Value == 0);
}

// FUNCTION: 0x10B38DE0
void cT3PlayerListener::OnBodyStateChanged(UObject* Sender, cBodyStateKey* Key, void* Data)
{
    if (m_MinDamageSpeed == -1.0f)
    {
        cPhysicsObject* Physics = GetPhysicsObject(m_Garrett);
        if (Physics && Physics->GetCharacterBody())
        {
            FVector Gravity = GetPhysicsObject(m_Garrett)->GetCharacterBody()->m_Gravity;
            m_MinDamageSpeed = GetFallSpeed(m_Garrett->MinFallDamage, &Gravity);
            m_MaxDamageSpeed = GetFallSpeed(m_Garrett->MaxFallDamage, &Gravity);
        }
    }

    if (Key->m_State == cCharacterBody::STATE_OnGround && m_MinDamageSpeed != -1.0f)
        TakeFallDamage();
    m_Controller->OnBodyStateChanged(Key->m_State);
}

// FUNCTION: 0x10B38E90
void cT3PlayerListener::OnNoteTrack(UObject* Sender, cNoteKey* Key, void* Data)
{
    FString* Note = Key->GetNote();
    if (!appStrcmp(**Note, "useweapon"))
    {
        UseWeapon();
        return;
    }
    if (!appStrcmp(**Note, "pickupbody"))
    {
        PickUpBody();
        return;
    }
    if (!appStrcmp(**Note, "dropbody"))
    {
        if (Extra(m_Garrett)->IsCarryingBody())
            DropBody();
        return;
    }
    if (!appStrcmp(**Note, "backstab"))
    {
        Backstab();
        return;
    }
    if (!appStrcmp(**Note, "dropitem"))
    {
        DropItem(Sender, Key, Data);
        return;
    }
    if (!appStrcmp(**Note, "footstep"))
        OnFootstep(Key, Data);
}
