#include "Game/AI/PawnWrapper.h"

#include "Game/AI/AAIPawnControllerExtra.h"
#include "Game/AI/AIGeometry.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cActorRef.h"
#include "Game/AI/cContextVolumeList.h"
#include "Game/AI/cNavMesh.h"
#include "Game/AI/cStateStack.h"
#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Core/Class_10E5BC44.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/FNameExtra.h"
#include "Game/Core/GameTime.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/cHealthManager.h"

// FUNCTION: 0x10BA9EC0
AudioController* PawnWrapper::GetSpeech()
{
    return &m_Speech;
}

// FUNCTION: 0x10BA9ED0
AudioController* PawnWrapper::GetSoundEffects()
{
    return &m_SoundEffects;
}

// FUNCTION: 0x10BA9EE0
APlayerPawn* PawnWrapper::GetPlayer()
{
    if (!GEngineSystems)
        return 0;
    return GEngineSystems->m_PlayerPawn;
}

// FUNCTION: 0x10BA9EF0
FVector PawnWrapper::GetEyeLocation()
{
    return m_EyeLocation;
}

// FUNCTION: 0x10BA9F20
FRotator PawnWrapper::GetEyeRotation()
{
    return m_EyeRotation;
}

// FUNCTION: 0x10BA9F50
bool PawnWrapper::GetRotation(FRotator* Rotation)
{
    Extra(m_Pawn)->CopyRotation(Rotation);
    return true;
}

// FUNCTION: 0x10BA9F70
void PawnWrapper::SetWasRedAlert(bool WasRedAlert)
{
    m_WasRedAlert = WasRedAlert;
}

// FUNCTION: 0x10BA9F80
float PawnWrapper::GetStareStartTime()
{
    return m_StareStartTime;
}

// FUNCTION: 0x10BA9FA0
float PawnWrapper::GetHackingStartTime()
{
    return m_HackingStartTime;
}

// FUNCTION: 0x10BA9FB0
void PawnWrapper::FUN_10ba9fb0()
{
    GEngineSystems->m_HealthManager->Virtual4(m_Pawn);
}

// FUNCTION: 0x10BA9FD0
cAILOD* PawnWrapper::GetLOD()
{
    return &m_LOD;
}

// FUNCTION: 0x10BA9FE0
void PawnWrapper::SetLODLevel(int Level)
{
    m_LOD.SetLevel(Level, false);
}

// FUNCTION: 0x10BAA000
float PawnWrapper::GetPlayerProximity()
{
    if (GEngineSystems && GEngineSystems->m_PlayerPawn)
    {
        APawn* Pawn = m_Pawn;
        float DistanceSquared = DistanceSquared3D(Pawn->Location, GEngineSystems->m_PlayerPawn->Location);
        if (DistanceSquared > 1048576.0f)
            return 0.0f;
        return 1.0f - DistanceSquared * (1.0f / 1048576.0f);
    }
    return 0.0f;
}

// FUNCTION: 0x10BAA050
cSearchMap* PawnWrapper::GetSearchMap()
{
    return m_NavMesh->m_SearchMap;
}

// FUNCTION: 0x10BAA060
int PawnWrapper::RemapDisposition(int Disposition, const FVector& Location)
{
    AAIContextVolume* Volume = GAIGlobals->m_ContextVolumes->FindVolumeAt(Location);
    if (!Volume)
        return Disposition;

    int Property = 0;
    switch (Disposition)
    {
    case DISPOSITION_HOSTILE:
        Property = PROP_RemapHostileTo;
        break;
    case DISPOSITION_FEARFUL:
        Property = PROP_RemapFearfulTo;
        break;
    case DISPOSITION_NEUTRAL:
        Property = PROP_RemapNeutralTo;
        break;
    case DISPOSITION_FRIENDLY:
        Property = PROP_RemapFriendlyTo;
        break;
    case DISPOSITION_ALLIED:
        Property = PROP_RemapAlliedTo;
        break;
    }
    unsigned char Remapped = CHANGETO_HOSTILE;
    Extra(Volume)->GetByteProperty(Property, &Remapped);
    switch (Remapped)
    {
    case CHANGETO_HOSTILE:
        return DISPOSITION_HOSTILE;
    case CHANGETO_FEARFUL:
        return DISPOSITION_FEARFUL;
    case CHANGETO_FRIENDLY:
        return DISPOSITION_FRIENDLY;
    case CHANGETO_ALLIED:
        return DISPOSITION_ALLIED;
    default:
        return DISPOSITION_NEUTRAL;
    }
}

// FUNCTION: 0x10BAA130
int GetFactionDispositionProperty(int Faction)
{
    if (Faction <= 9)
        return PROP_DispositionVsFaction0 + Faction;
    return PROP_DispositionVsFaction10 - 10 + Faction;
}

// FUNCTION: 0x10BAA150
FVector PawnWrapper::GetFeetLocation()
{
    FVector Result = m_Pawn->Location;
    Result.Z -= Extra(m_Pawn)->GetCollisionHeight();
    return Result;
}

// FUNCTION: 0x10BAA1B0
AActor* GetCulpritPawn(AActor* Actor)
{
    if (Actor)
    {
        AActor* Culprit;
        if (Actor->bIsPawn)
        {
            if (Virtuals(Actor)->GetHealthState() == HealthState_Alive)
                return Actor;
            Culprit = 0;
            Extra(Actor)->GetPropertyValue(PROP_Culprit, (int*)&Culprit);
            if (Culprit && Culprit->bIsPawn)
                return Culprit;
        }
        else
        {
            Culprit = 0;
            Extra(Actor)->GetPropertyValue(PROP_Culprit, (int*)&Culprit);
            if (Culprit && Culprit->bIsPawn)
                return Culprit;
        }
    }
    return 0;
}

// FUNCTION: 0x10BAA230
void PawnWrapper::NotifyHitGround()
{
    m_HitGroundTime = GetTimeSeconds();
}

// FUNCTION: 0x10BAA390
void PawnWrapper::SetConversation(cConversation* Conversation)
{
    m_Conversation = Conversation;
}

// FUNCTION: 0x10BAA3A0
cConversation* PawnWrapper::GetConversation()
{
    return m_Conversation;
}

// FUNCTION: 0x10BAA3B0
void PawnWrapper::SetUpdateTime(float Milliseconds)
{
    m_UpdateTime = Milliseconds;
}

// FUNCTION: 0x10BAA3C0
cArray<cPolyPosition>* PawnWrapper::GetKnownPolys()
{
    return &m_KnownPolys;
}

// FUNCTION: 0x10BAA3D0
bool PawnWrapper::IsNotMoveableRender()
{
    if (m_NotMoveableRender == -1)
    {
        int Value = 0;
        Extra(m_Pawn)->GetPropertyValue(PROP_NotMoveableRender, &Value);
        m_NotMoveableRender = Value;
    }
    return m_NotMoveableRender != 0;
}

// FUNCTION: 0x10BAA420 ??$Cast@VAAIPawnController@@@@YAPAVAAIPawnController@@PAVUObject@@@Z

// FUNCTION: 0x10BAA580
USkeletalMeshInstance* PawnWrapper::GetMeshInstance()
{
    if (!m_MeshInstance)
    {
        UObject* Instance = (UObject*)Extra(m_Pawn)->GetMeshInstance();
        if (Instance && Instance->IsA(USkeletalMeshInstance::StaticClass()))
            m_MeshInstance = (USkeletalMeshInstance*)Instance;
    }
    return m_MeshInstance;
}

// FUNCTION: 0x10BAA5F0
bool PawnWrapper::QuickProximityTest(AActor* Other, float Distance, float Height)
{
    if (Other == m_Pawn)
    {
        AppendToLogBuffer("PawnWrapper::QuickProximityTest(): tested against self");
        return false;
    }
    float Rise = Other->Location.Z - m_Pawn->Location.Z;
    if (!(Rise >= 0.0f))
        Rise = -Rise;
    if (Rise > Height)
        return false;
    if (DistanceSquared3D(Other->Location, m_Pawn->Location) > Distance * Distance)
        return false;
    return true;
}

// FUNCTION: 0x10BAA660
AAIPawnController* GetAIPawnController(AActor* Pawn)
{
    return Cast<AAIPawnController>(((APawn*)Pawn)->Controller);
}

// FUNCTION: 0x10BAA6B0
PawnWrapper* GetPawnWrapper(AActor* Pawn)
{
    if (((APawn*)Pawn)->Controller && !Virtuals(Pawn)->IsPlayer())
    {
        AAIPawnController* Controller = GetAIPawnController(Pawn);
        if (Controller && Extra(Controller)->GetParts())
            return Extra(Controller)->GetParts()->m_Pawn;
    }
    return 0;
}

// FUNCTION: 0x10BAA6F0
cAIBrain* PawnWrapper::GetBrain()
{
    AAIPawnController* Controller = Cast<AAIPawnController>(m_Pawn->Controller);
    if (Controller && Extra(Controller)->GetParts())
        return Extra(Controller)->GetParts()->m_Brain;
    return 0;
}

// FUNCTION: 0x10BAA750
cStateStack* PawnWrapper::GetStateStack()
{
    AAIPawnController* Controller = Cast<AAIPawnController>(m_Pawn->Controller);
    if (Controller && Extra(Controller)->GetParts())
        return Extra(Controller)->GetParts()->m_States;
    return 0;
}

// FUNCTION: 0x10BAA8A0
bool PawnWrapper::IsInScriptedConversation()
{
    if (GetStateStack() && GetStateStack()->GetCurrentState())
        return GetStateStack()->GetCurrentState()->GetType() == STATE_SCRIPTED_CONVERSATION;
    return false;
}

// FUNCTION: 0x10BAA8F0
void DeleteActorRefs(cPtrArray<cActorRef>* Refs)
{
    for (int i = 0; i < Refs->m_Count; i++)
        delete (*Refs)[i];
    Refs->m_Count = 0;
}

// FUNCTION: 0x10BAA930
bool PawnWrapper::HasDiagnostics()
{
    Class_10E5BC44* Options = Unknown3C;
    if (Options->Unknown1C.FindIndex(0x59) != -1)
    {
        APawn* Pawn = m_Pawn;
        return Options->Unknown28.FindIndex((int)Pawn) != -1;
    }
    if (Options->Unknown1C.FindIndex(0x57) != -1)
        return true;
    if (Options->Unknown1C.Contains(0x58) == true)
        return false;
    return m_Diagnostics;
}

// FUNCTION: 0x10BAAB60
void PawnWrapper::ResetDispositions()
{
    m_Enemies.SetCount(0);
    m_Models->RemoveOverride(PROP_DispositionVsPlayer);
    m_Models->RemoveOverride(PROP_DispositionVsFaction0);
    m_Models->RemoveOverride(PROP_DispositionVsFaction0 + 1);
    m_Models->RemoveOverride(PROP_DispositionVsFaction0 + 2);
    m_Models->RemoveOverride(PROP_DispositionVsFaction0 + 3);
    m_Models->RemoveOverride(PROP_DispositionVsFaction0 + 4);
    m_Models->RemoveOverride(PROP_DispositionVsFaction0 + 5);
    m_Models->RemoveOverride(PROP_DispositionVsFaction0 + 6);
    m_Models->RemoveOverride(PROP_DispositionVsFaction0 + 7);
    m_Models->RemoveOverride(PROP_DispositionVsFaction0 + 8);
    m_Models->RemoveOverride(PROP_DispositionVsFaction0 + 9);
    m_Models->RemoveOverride(PROP_DispositionVsFaction10);
    m_Models->RemoveOverride(PROP_DispositionVsFaction10 + 1);
    m_Models->RemoveOverride(PROP_DispositionVsFaction10 + 2);
    m_Models->RemoveOverride(PROP_DispositionVsFaction10 + 3);
    m_Models->RemoveOverride(PROP_DispositionVsFaction10 + 4);
    m_Models->RemoveOverride(PROP_DispositionVsFaction10 + 5);
    m_Models->RemoveOverride(PROP_DispositionVsFaction10 + 6);
    m_Models->RemoveOverride(PROP_DispositionVsFaction10 + 7);
    m_Models->RemoveOverride(PROP_DispositionVsFaction10 + 8);
    m_Models->RemoveOverride(PROP_DispositionVsFaction10 + 9);
}

// FUNCTION: 0x10BABA40
void PawnWrapper::RemoveEnemy(AActor* Enemy)
{
    for (int i = 0; i < m_Enemies.m_Count; i++)
    {
        if (m_Enemies[i] == Enemy)
        {
            m_Enemies.Erase(i);
            return;
        }
    }
}

// FUNCTION: 0x10BABDD0
FName PawnWrapper::GetPOVBoneName()
{
    if (m_POVBoneName == NAME_None && m_Pawn)
    {
        FName Property = NAME_None;
        if (Extra(m_Pawn)->GetPropertyValue(PROP_POVBoneName, (int*)&Property))
        {
            cString Text = Extra(Property).GetText();
            m_POVBoneName = FindBoneName(Text);
        }
    }
    return m_POVBoneName;
}

// FUNCTION: 0x10BABE80
int PawnWrapper::GetPOVBone()
{
    USkeletalMeshInstance* Mesh = GetMeshInstance();
    if (!Mesh)
        return -1;
    if (!m_POVBoneKnown)
    {
        m_POVBone = Mesh->FindBone(GetPOVBoneName());
        m_POVBoneKnown = true;
    }
    return m_POVBone;
}

// FUNCTION: 0x10BAC050
bool PawnWrapper::IsHostileTo(AActor* Other)
{
    int Disposition = GetDisposition(Other);
    return Disposition == DISPOSITION_HOSTILE || Disposition == DISPOSITION_FEARFUL;
}

// FUNCTION: 0x10BAC070
bool PawnWrapper::IsFriendlyTo(AActor* Other)
{
    int Disposition = GetDisposition(Other);
    return Disposition == DISPOSITION_FRIENDLY || Disposition == DISPOSITION_ALLIED;
}
