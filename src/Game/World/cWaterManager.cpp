#include "Game/World/cWaterManager.h"

#include "Engine/EngineClasses.h"
#include "Game/Animation/cNoteKey.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/Messages.h"
#include "Game/Core/cString.h"
#include "Game/Rendering/cMaterialLibrary.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/SpawnActor.h"

extern cString GShallowWaterCategory; // "ShallowWater"
extern cString GDeathWaterCategory;   // "DeathWater"

// FUNCTION: 0x10AB85A0
void cWaterManager::Init()
{
    {
        cString Splash("WaterSplash");
        m_SplashClass = FindClassByName(&Splash);
    }
    {
        cString Ripple("WaterRipple");
        m_RippleClass = FindClassByName(&Ripple);
    }
    m_ShallowWater = DAT_10f323fc->GetCategoryIndex(&GShallowWaterCategory);
    m_DeathWater = DAT_10f323fc->GetCategoryIndex(&GDeathWaterCategory);
    m_LeftToeBone = -1;
    m_RightToeBone = -1;
    m_MapStarted = 0;
    GMessageRouter->Register(this, MSG_VolumeEntered, ANY_SENDER, ANY_KEY);
    GMessageRouter->Register(this, MSG_MapStarted, ANY_SENDER, ANY_KEY);
}

// FUNCTION: 0x10AB86C0
int cWaterManager::IsInWater(AActor* Actor)
{
    return FindEntry(Actor) >= 0;
}

// FUNCTION: 0x10AB86F0
int cWaterManager::IsInDeathWater(AActor* Actor)
{
    int Index = FindEntry(Actor);
    if (Index >= 0)
        return m_Entries[Index].m_IsDeathWater;
    return 0;
}

// FUNCTION: 0x10AB8910
void cWaterManager::SpawnSplash(AActor* Actor)
{
    FVector Location(Actor->Location.X, Actor->Location.Y, Actor->Location.Z + 8.0f);
    if (m_SplashClass)
    {
        AEmitter* Emitter = Cast<AEmitter>(SpawnActor(Extra(Actor)->GetLevel(), m_SplashClass, 0, 0, Location,
                                                      FVector(0, 0, 0), FRotator(0, 0, 0), FRotator(0, 0, 0), false));
        Emitter->AutoDestroy = true;
    }
    if (m_RippleClass)
    {
        AEmitter* Emitter = Cast<AEmitter>(SpawnActor(Extra(Actor)->GetLevel(), m_RippleClass, 0, 0, Location,
                                                      FVector(0, 0, 0), FRotator(0, 0, 0), FRotator(0, 0, 0), false));
        Emitter->AutoDestroy = true;
    }
}

// FUNCTION: 0x10AB8BE0
cWaterEntry::~cWaterEntry()
{
    m_Actor = 0;
}

// FUNCTION: 0x10AB8D30
void cWaterEntry::Init(AActor* Actor, int IsDeathWater, float SurfaceHeight, AActor* Volume)
{
    m_Actor = Actor;
    m_IsDeathWater = IsDeathWater;
    m_HasWaterMaterial = 0;
    m_SurfaceHeight = SurfaceHeight;
    m_OldMaterial = 0;
    m_Volumes.SetCount(0);
    m_Volumes.Append(Volume);
    m_Heights.SetCount(0);
    m_Heights.Append(m_SurfaceHeight);
}

// FUNCTION: 0x10AB8E30
void cWaterEntry::RemoveVolume(AActor* Volume)
{
    int Index = m_Volumes.FindIndex(Volume);
    if (Index != -1)
    {
        m_Volumes.RemoveAt(Index);
        m_Heights.RemoveAt(Index);
        if (m_Heights.m_Count > 0)
            m_SurfaceHeight = m_Heights[m_Heights.m_Count - 1];
    }
}

// FUNCTION: 0x10AB9130
cWaterManager::cWaterManager()
    : m_SplashClass(0), m_RippleClass(0)
{
    Init();
}

// FUNCTION: 0x10AB9D40
void cWaterManager::HandleNoteTrack(AActor* Actor, cNoteKey* Key, void* Data)
{
    if (appStrcmp(**Key->GetNote(), "footstep") == 0)
        HandleFootstep(Actor, Key, Data);
}

// FUNCTION: 0x10AB8E90 ?SetCount@?$cObjectArray@VcWaterEntry@@@@QAEXH@Z
// FUNCTION: 0x10AB8FB0 ?MoveRange@?$cObjectArray@VcWaterEntry@@@@QAEXHHH@Z
// FUNCTION: 0x10AB90F0 ??1?$cObjectArray@VcWaterEntry@@@@QAE@XZ
template class cObjectArray<cWaterEntry>;
