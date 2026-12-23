#include "Game/AI/cAIGlobals.h"

#include "Engine/EngineClasses.h"
#include "Game/AI/Class_10E97BC8.h"
#include "Game/AI/cActorSerializer.h"
#include "Game/AI/Class_10E97CA8.h"
#include "Game/AI/Class_10E97CC0.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State.h"
#include "Game/AI/cAIDoors.h"
#include "Game/AI/cAIManager.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cAIPathPoints.h"
#include "Game/AI/cAITimers.h"
#include "Game/AI/cBarkScripts.h"
#include "Game/AI/cCityPopulation.h"
#include "Game/AI/cContextVolumeList.h"
#include "Game/AI/cSearchers.h"
#include "Game/AI/cStateStack.h"
#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Core/FArchive.h"
#include "Game/World/ActorExtra.h"

// Constructs a name in place: the constructor's list cannot fill the arrays, and the names after them follow.
inline void SetUpName(FName& Name, const char* Text)
{
    Name.FName::FName(Text, FNAME_Intrinsic);
}

// FUNCTION: 0x10BA0860
cAIGlobals::cAIGlobals()
    : Unknown04(0), m_ContextVolumes(0), m_PathPoints(0), Unknown10(0), m_Manager(0), m_ActorSerializer(0), m_Doors(0),
      Unknown20(0), m_BarkScripts(0), m_Timers(0), m_Searchers(0), m_CityPopulation(0),
      m_AimPistol("aim_pistol", FNAME_Intrinsic), m_AimRifle("aim_rifle", FNAME_Intrinsic),
      m_AimBot("aim_bot", FNAME_Intrinsic), m_Death("death", FNAME_Intrinsic), m_Gunfire("gunfire", FNAME_Intrinsic),
      m_Explosion("explosion", FNAME_Intrinsic), m_Unassigned("unassigned", FNAME_Intrinsic),
      m_Alarm("alarm", FNAME_Intrinsic)
{
    SetUpName(m_Footstep[0], "footstep_quiet");
    SetUpName(m_Footstep[1], "footstep_normal");
    SetUpName(m_Footstep[2], "footstep_loud");
    SetUpName(m_Landing[0], "landing_quiet");
    SetUpName(m_Landing[1], "landing_normal");
    SetUpName(m_Landing[2], "landing_loud");
    SetUpName(m_Collision[0], "collision_quiet");
    SetUpName(m_Collision[1], "collision_normal");
    SetUpName(m_Collision[2], "collision_loud");
    SetUpName(m_Combat, "combat");
    SetUpName(m_YellowAlert, "yellowalert");
    SetUpName(m_RedAlert, "redalert");
    SetUpName(m_NoiseMaker, "noisemaker");
    SetUpName(m_Summon, "summon");
    SetUpName(m_SitHardpoint, "HP_SIT");
    SetUpName(m_SleepHardpoint, "HP_SLEEP");
    for (int i = 0; i < 6; i++)
        m_DifficultyScales[i] = 1.0f;
    Unknown94 = false;
    m_HitPointsScaled = false;
}

// FUNCTION: 0x10BA0DA0
void cAIGlobals::Serialize(FArchive& Ar)
{
    if (Ar.LicenseeVer() >= 0x5E)
        m_Searchers->Serialize(Ar);
    if (Ar.LicenseeVer() >= 0x66)
        Ar.Serialize(&m_HitPointsScaled, 1);
    if (Ar.LicenseeVer() >= 0x74)
        m_CityPopulation->Serialize(Ar);
}

// FUNCTION: 0x10BA0DF0
void cAIGlobals::SetUpPawn(PawnWrapper* Pawn)
{
    if (!Pawn)
        return;
    Pawn->GetPOVBone();                 // looks the bone up the first time
    Extra(Pawn->GetPawn())->GetStaticMesh();
    USkeletalMeshInstance* Mesh = Pawn->GetMeshInstance();
    if (Mesh)
    {
        Mesh->Unknown49C = 0;
        Mesh->Unknown4A0 = true;
        Mesh->m_RootLocked = false;
    }
    if (Pawn->GetModels()->GetBehaviorFloat(0x100647) > 0.0) // above 0 for an ambient creature
        Pawn->GetPawn()->bAmbientCreature = true;
}

// FUNCTION: 0x10BA0E70
void cAIGlobals::EndConversation(PawnWrapper* Pawn)
{
    if (!Pawn)
        return;
    cStateStack* States = Pawn->GetStateStack();
    if (!States)
        return;
    State* Current = States->GetCurrentState();
    if (!Current)
        return;
    int Type = Current->GetType();
    if (Type == STATE_SCRIPTED_CONVERSATION || Type == STATE_CONVERSATION_IDLE)
        States->PopState();
}

// FUNCTION: 0x10BA0EB0
void cAIGlobals::Destroy()
{
    if (Unknown04)
    {
        delete Unknown04;
        Unknown04 = 0;
    }
    if (m_ContextVolumes)
    {
        delete m_ContextVolumes;
        m_ContextVolumes = 0;
    }
    if (m_PathPoints)
    {
        delete m_PathPoints;
        m_PathPoints = 0;
    }
    if (Unknown10)
    {
        delete Unknown10;
        Unknown10 = 0;
    }
    if (m_Manager)
    {
        delete m_Manager;
        m_Manager = 0;
    }
    if (m_ActorSerializer)
    {
        delete m_ActorSerializer;
        m_ActorSerializer = 0;
    }
    if (m_Doors)
    {
        delete m_Doors;
        m_Doors = 0;
    }
    if (Unknown20)
    {
        delete Unknown20;
        Unknown20 = 0;
    }
    if (m_BarkScripts)
    {
        delete m_BarkScripts;
        m_BarkScripts = 0;
    }
    if (m_Timers)
    {
        delete m_Timers;
        m_Timers = 0;
    }
    if (m_Searchers)
    {
        delete m_Searchers;
        m_Searchers = 0;
    }
    if (m_CityPopulation)
    {
        delete m_CityPopulation;
        m_CityPopulation = 0;
    }
    Unknown94 = false;
}

// FUNCTION: 0x10BA0FC0
void cAIGlobals::SetUpPawns()
{
    cPtrArray<AController>* Controllers = m_Manager->GetControllers();
    for (int i = 0; i < Controllers->m_Count; i++)
    {
        APawn* Pawn = (*Controllers)[i]->Pawn;
        if (Pawn)
        {
            PawnWrapper* Wrapper = GetPawnWrapper(Pawn);
            SetUpPawn(Wrapper);
        }
    }
}
