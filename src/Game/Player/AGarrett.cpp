#include "Game/Core/Class_10E6FCBC.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/Startup.h"
#include "Game/Core/cGameSystems.h"
#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Audio/cSoundSimulator.h"
#include "Game/Inventory/cInventory.h"
#include "Game/Inventory/cInventorySelection.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/Player/PlayerStateController.h"
#include "Game/Player/T3PlayerControllerExtra.h"
#include "Game/World/FCitySectionGoals.h"
#include "Game/World/cCitySectionManager.h"

// FUNCTION: 0x10B21280
bool AGarrett::IsCrouching()
{
    return isCrouching;
}

// FUNCTION: 0x10B21290
unsigned char AGarrett::IsHoldingWeapon()
{
    return WeaponHolding != 0;
}

// FUNCTION: 0x10B212A0
FsGoal* AGarrett::FindGoal(const FName& Name)
{
    if (GetCitySectionManager()->IsCitySection())
    {
        FsCitySectionGoal* Found = GetCitySectionManager()->FindGoal(Name);
        if (Found)
            return &Found->goal;
        return 0;
    }
    return Super::FindGoal(Name);
}

// The weapon or item that is selected.
// FUNCTION: 0x10B21380
void* AGarrett::Virtual122()
{
    return GetSelection()->GetSelectedWeapon();
}

// FUNCTION: 0x10B215B0
bool AGarrett::Virtual123()
{
    return Extra((AT3PlayerController*)Controller)->GetStateController()->IsNotCarryingBody();
}

// FUNCTION: 0x10B21630
void AGarrett::Destroy()
{
    Super::Destroy();
    GetSoundSimulator()->SetEar(0);
}

// FUNCTION: 0x10B217F0
int AGarrett::Tick(float DeltaTime, int TickType)
{
    LastTickTime = DeltaTime;
    if (!GIsMainMenu)
        FUN_10b21690(DeltaTime);
    return 1;
}

// FUNCTION: 0x10B21A50
struct Struct_10A465C0* AGarrett::GetGoal(int Index)
{
    int Count = GetGoalCount();
    if (Index >= 0 && Index < Count)
    {
        if (GetCitySectionManager()->IsCitySection())
            return (Struct_10A465C0*)&CitySectionGoals(Index).goal;
        return Super::GetGoal(Index);
    }
    return 0;
}

// FUNCTION: 0x10B21AA0
int AGarrett::GetGoalCount()
{
    if (GetCitySectionManager()->IsCitySection())
        return CitySectionGoals.Num();
    return Super::GetGoalCount();
}

// FUNCTION: 0x10B21AD0
void AGarrett::Serialize(FArchive& Ar)
{
    Super::Serialize(Ar);
    if (Ar.LicenseeVer() < 0x2C)
        return;

    Extra((AT3PlayerController*)Controller)->SerializePlayer(Ar, this);
    GetInventory()->Serialize(Ar);
    GetSelection()->Serialize(Ar);
    GGameSystems->Unknown140->Serialize(Ar);
}

// FUNCTION: 0x10B21B90
void AGarrett::SetNoiseEnabled(bool Enabled)
{
    if (bNoiseEnabled == Enabled)
        return;

    bNoiseEnabled = Enabled;
    if (bIn3rdPersonMode)
    {
        USkeletalMeshInstance* Mesh = Extra(this)->GetMeshInstance();
        if (Mesh)
            Mesh->SetNoiseEnabled(bNoiseEnabled);
    }
}

// FUNCTION: 0x10B220C0
float AGarrett::GetLightLevel()
{
    if (Extra(this)->IsInvisible())
        return 0.0f;

    float Level = Super::GetLightLevel();
    int Flattened = 0;
    GetPropertyValue(PROP_FlattenedOnWall, &Flattened);
    if (Flattened)
        Level += wallFlattenedLightModifier;
    return Level;
}

// FUNCTION: 0x10B22690
void AGarrett::ClearGoals()
{
    if (GetCitySectionManager()->IsCitySection())
        ((FCitySectionGoals&)CitySectionGoals).Empty();
    else
        Super::ClearGoals();
}
