#include "Game/Player/cT3PlayerListener.h"

#include "Game/AI/AIEnums.h"
#include "Game/AI/cHitInfo.h"
#include "Game/AI/cStimulusManager.h"
#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Animation/cNoteKey.h"
#include "Game/Audio/cGameSounds.h"
#include "Game/Audio/cSoundHandle.h"
#include "Game/Core/Class_10E6BEA8.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/FNameExtra.h"
#include "Game/Core/cGameSystems.h"
#include "Game/Inventory/cInventory.h"
#include "Game/Inventory/cInventorySelection.h"
#include "Game/Physics/cCharacterBody.h"
#include "Game/Physics/cPhysicsWorld.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/Player/PlayerStateController.h"
#include "Game/Player/T3PlayerControllerExtra.h"
#include "Game/Player/cMechanicalEye.h"
#include "Game/Player/cPlayerDeathTimer.h"
#include "Game/UI/cT3WindowManager.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/OutOfWorld.h"
#include "Game/World/SpawnActor.h"
#include "Game/World/cLockSystem.h"
#include "Game/World/cRigidAttachmentManager.h"

void FUN_10d660b0();

// FUNCTION: 0x10B375B0
void cT3PlayerListener::OnHealthStateChanged(UObject* Sender, cHealthStateKey* Key, void* Data)
{
    if (Key->m_State == HealthState_Dead)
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

// FUNCTION: 0x10B374A0
void cT3PlayerListener::OnItemAcquired(UObject* Sender, cActorKey* Key, void* Data)
{
    if (Key->m_Actor == m_Garrett)
    {
        if (GetInventory()->AddItem((AActor*)Sender) && GWindowManager)
            static_cast<cT3WindowManager*>(GWindowManager)->ShowPickup(Sender, 1);
    }
}

// FUNCTION: 0x10B374E0
void cT3PlayerListener::OnItemRemoved(UObject* Sender, cActorKey* Key, void* Data)
{
    if (Key->m_Actor == m_Garrett)
        GetInventory()->RemoveItem((AActor*)Sender);
}

// FUNCTION: 0x10B375E0
void cT3PlayerListener::OnActivatePlayer(UObject* Sender, cActivateKey* Key, void* Data)
{
    bool ResetState = true;
    if (Key != ANY_KEY)
        ResetState = Key->m_ResetState;
    Extra(GGameSystems->m_PlayerController)->SetActive(true, ResetState);
}

// FUNCTION: 0x10B37610
void cT3PlayerListener::OnLockPickStarted(UObject* Sender, cMessageKey* Key, void* Data)
{
    m_Garrett->ObjectToLockPick = GGameSystems->m_LockSystem->GetPlateOwner((AActor*)Sender);
    m_Controller->OnLockFrobbed((AActor*)Sender);
}

// FUNCTION: 0x10B378A0
void cT3PlayerListener::PickUpBody()
{
    AActor* Body = Extra(m_Garrett)->GetCarriedBody();
    GetPhysicsObject(Body)->GetCharacterBody();
    GetPhysicsWorld()->FUN_10d9afc0(GetPhysicsObject(Body));
    RemoveFromPhysics(Body);
    USkeletalMeshInstance* Mesh = Extra(Body)->GetMeshInstance();
    Mesh->SetUpdatesWhilePaused(true);
    Virtuals(Body)->PlayAnim(0, GBodyCarryAnimName.m_Text, 1.0f, 0, 0, 0, 1.0f);
    Extra(Body)->UpdateMeshPose(0.01f);
    FString BodyBone(GCarriedBodyBoneName.m_Text);
    FString ArmBone(GCarryingArmBoneName.m_Text);
    GEngineSystems->m_RigidAttachments->Attach(m_Garrett, Body, ArmBone, BodyBone, FString(""), 0, 0);
}

// FUNCTION: 0x10B379E0
void cT3PlayerListener::OnFootstep(cNoteKey* Key, void* Data)
{
    FString* Bone = Key->GetBoneName();
    if (Bone)
        m_Garrett->bLeftFootDown = appStrcmp(**Bone, GLeftFootBoneName.m_Text) == 0;
}

// FUNCTION: 0x10B37DE0
void cT3PlayerListener::SpawnHeldItem(const cString& ClassName, cMessageKey* Key, cSpawnedActor* Spawned)
{
    UClass* Class = FindClassByName(&ClassName);
    if (!Class)
    {
        LoadPackage(Class, "T3Gamesys", 2, -1);
        Class = FindClassByName(&ClassName);
    }
    AActor* Item = SpawnActor(((AActorExtra*)m_Garrett)->GetLevel(), Class, 1, 0, FVector(0, 0, 0), FVector(0, 0, 0),
                              FRotator(0, 0, 0), FRotator(0, 0, 0), false);
    Spawned->m_Actor = Item;
    Spawned->m_Count++;
    int IsWeapon = 0;
    Item->GetPropertyValue(PROP_IsWeapon, &IsWeapon);
    if (IsWeapon)
    {
        Extra(Item)->SetPropertyValue(PROP_Culprit, (int*)&m_Garrett);
        if (m_Garrett->WeaponHolding)
        {
            GGameSystems->m_DeletionQueue->Add(m_Garrett->WeaponHolding);
            m_Garrett->WeaponHolding = 0;
        }
        GMessageRouter->Register(this, 0x2E, Item, ANY_KEY);
    }
}

// FUNCTION: 0x10B37F00
void cT3PlayerListener::OnFrobbed(UObject* Sender, cMessageKey* Key, void* Data)
{
    AActor* Frobbed = (AActor*)Sender;
    int IsJunk = 0;
    Frobbed->GetPropertyValue(PROP_IsJunk, &IsJunk);
    if (!IsJunk)
    {
        if (Frobbed->IsA(APawn::StaticClass()))
            m_Controller->OnBodyFrobbed(Cast<APawn>(Frobbed));
    }
    if (IsJunk)
    {
        TakeOutOfWorld(Frobbed);
        GetSelection()->SetJunkItem(Frobbed);
    }
}

// FUNCTION: 0x10B37FA0
void cT3PlayerListener::OnHealthDamage(UObject* Sender, cHealthDamageKey* Key, float* Damage)
{
    m_Controller->OnDamaged();
    FUN_10d660b0();
    GGameSystems->m_MechanicalEye->Disallow();
    PlayHurtSound(Key, Damage);
}

// FUNCTION: 0x10B37FE0
void cT3PlayerListener::Backstab()
{
    cHitInfo Hit;
    InitBackstabHit(&Hit, m_Garrett->AIToAttack->Location);
    GEngineSystems->m_StimulusManager->Stimulate(m_Garrett->AIToAttack, m_Garrett, &Hit, 0);
    GGameSystems->m_Sounds->Play(cGameSounds::SOUND_Backstab, 0);
    FUN_10d660b0();
}
