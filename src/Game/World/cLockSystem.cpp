#include "Game/World/cLockSystem.h"

#include "Core/Core.h"
#include "Game/Audio/cGameSounds.h"
#include "Game/Core/cGameSystems.h"
#include "Game/Core/cGlobalDataManager.h"
#include "Game/Core/cMessageRouter.h"
#include "Game/Physics/cDoorBody.h"
#include "Game/Player/cLockPickController.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/cUObjectLinkManager.h"

// FUNCTION: 0x10ACF350 ??$Cast@VUObject@@@@YAPAVUObject@@PAV0@@Z
// FUNCTION: 0x10AD0200 ??1FLPInfo@@QAE@XZ
// FUNCTION: 0x10AD0210 ??$SetStructProperty@UFLPInfo@@@AActorExtra@@QAEXHPBUFLPInfo@@@Z

static inline UObject* GetDefaultObject(UClass* Class)
{
    return *(int*)Class->UnknownEC == 0 ? 0 : Class->ClassDefaultObject;
}

// FUNCTION: 0x10ACF3A0
AActor* cLockSystem::GetPlateOwner(AActor* Plate)
{
    cPtrArray<cLink> Links;
    GetUObjectLinkManager()->GetLinks(0, Plate, LINK_RigidAttachment, &Links);
    return (AActor*)Links[0]->GetFrom();
}

// FUNCTION: 0x10ACF690
AActor* cLockSystem::GetLockPick(AActor* Lock)
{
    cPtrArray<cLink> Links;
    GetUObjectLinkManager()->GetLinks(Lock, 0, LINK_LockPick, &Links);
    if (Links.m_Count)
        return (AActor*)Links[0]->GetTo();
    return 0;
}

// FUNCTION: 0x10ACF9A0
int cLockSystem::CanLockpick(AActor* Lock)
{
    if (!GetStats()->GetFlag("PlayerCanLockpick"))
        return 0;
    return GetLockPick(Lock) != 0;
}

// FUNCTION: 0x10ACF9F0
FString cLockSystem::GetKeyOpenString(AActor* Key)
{
    FString Value("");
    Extra(Key)->GetArrayProperty(PROP_KeyOpenStr, &Value);
    return Value;
}

// FUNCTION: 0x10ACFA80
FString cLockSystem::GetLockGroup(AActor* Lock)
{
    FString Value("");
    Extra(Lock)->GetArrayProperty(PROP_LockGroup, &Value);
    return Value;
}

// FUNCTION: 0x10ACFB10
void cLockSystem::GetLockPickInfo(AActor* Lock, FLPInfo* Info)
{
    AActor* LockPick = GetLockPick(Lock);
    if (LockPick)
        Extra(LockPick)->GetStructProperty(PROP_LockPickInfo, Info);
}

// FUNCTION: 0x10ACFB30
FString cLockSystem::GetMasterLockGroup(AActor* Key)
{
    FString Value("");
    Extra(Key)->GetArrayProperty(PROP_MasterLockGroup, &Value);
    return Value;
}

// FUNCTION: 0x10ACFFA0
void cLockSystem::Unlock(AActor* Lock)
{
    int Locked = 0;
    Extra(Lock)->SetPropertyValue(PROP_IsLocked, &Locked);
    GGameSystems->m_Sounds->Play(cGameSounds::SOUND_LockUnlocked, 0);
}

// FUNCTION: 0x10ACFFF0
bool cLockSystem::FitsAnyKey(AActor* Lock, cPtrArray<AActor>* Keys)
{
    for (int i = 0; i < Keys->m_Count; i++)
    {
        if (FitsKey(Lock, (*Keys)[i]))
            return true;
    }
    return false;
}

// FUNCTION: 0x10AD0040
int cLockSystem::FitsKeyOfClass(AActor* Lock, UClass* KeyClass)
{
    return FitsKey(Lock, (AActor*)GetDefaultObject(KeyClass));
}

// FUNCTION: 0x10AD0350
void cLockSystem::SetNextTumbler(AActor* Lock)
{
    FLPInfo Info;
    GetLockPickInfo(Lock, &Info);
    Info.CurrentTumbler++;
    AActor* LockPick = GetLockPick(Lock);
    if (LockPick)
        Extra(LockPick)->SetStructProperty(PROP_LockPickInfo, &Info);
}

// FUNCTION: 0x10AD03F0
void cLockSystem::ResetTumblers(AActor* Lock)
{
    FLPInfo Info;
    GetLockPickInfo(Lock, &Info);
    Info.CurrentTumbler = 0;
    AActor* LockPick = GetLockPick(Lock);
    if (LockPick)
        Extra(LockPick)->SetStructProperty(PROP_LockPickInfo, &Info);
}

// FUNCTION: 0x10AD0490
void cLockSystem::Lock(AActor* Lock)
{
    int Locked = 1;
    Extra(Lock)->SetPropertyValue(PROP_IsLocked, &Locked);
    ResetTumblers(Lock);
}

// FUNCTION: 0x10AD04C0
bool cLockSystem::TryOpen(UObject* Plate, AActor* Lock, cPtrArray<AActor>* Keys, bool CanPick)
{
    CreateLockPick(Lock);
    int Locked = 0;
    Lock->GetPropertyValue(PROP_IsLocked, &Locked);
    if (Locked)
    {
        if (Keys && FitsAnyKey(Lock, Keys))
            Unlock(Lock);
        int StillLocked = 0;
        Lock->GetPropertyValue(PROP_IsLocked, &StillLocked);
        if (!StillLocked)
            return true;
        if (CanPick && CanLockpick(Lock))
        {
            GMessageRouter->Send(MSG_LockPickStarted, Cast<UObject>(Plate), 0, 0);
            return false;
        }
        GGameSystems->m_Sounds->Play(cGameSounds::SOUND_LockLocked, 0);
        return false;
    }
    if (GetDoorBody(Lock)->m_State == cDoorBody::DOOR_Closed && FitsAnyKey(Lock, Keys))
    {
        this->Lock(Lock);
        return false;
    }
    return true;
}
