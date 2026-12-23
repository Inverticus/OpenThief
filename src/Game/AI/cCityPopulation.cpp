// Keeps a city section peopled: counts who is up, sends bodies off and spawns replacements.

#include <string.h>

#include "AICore/AICoreClasses.h"
#include "Game/AI/AIEnums.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cCityPopulation.h"
#include "Game/AI/cActorSerializer.h"
#include "Game/Core/cPropertyKey.h"
#include "Game/Core/FArchive.h"
#include "Game/Player/cT3PlayerListener.h"
#include "Game/World/ActorExtra.h"

static inline void SetTarget(short& Target, int Number)
{
    if (Number >= 0 && Number < 0x100)
        Target = (short)Number;
    else
        Target = 0;
}

// FUNCTION: 0x10C06F80
int IsPawnUp(AActor* Pawn)
{
    int State = Virtuals(Pawn)->GetHealthState();
    if (State == HealthState_Dead || State == HealthState_Disabled)
        return 0;
    return 1;
}

// FUNCTION: 0x10C06FA0
int CityGroupMask(int Group)
{
    switch (Group)
    {
    case CITYGROUP_Victims:
        return CITYGROUPBIT_Victims;
    case CITYGROUP_Guards:
        return CITYGROUPBIT_Guards;
    case CITYGROUP_Hammers:
        return CITYGROUPBIT_Hammers;
    case CITYGROUP_Pagans:
        return CITYGROUPBIT_Pagans;
    case CITYGROUP_Extras:
        return CITYGROUPBIT_Extras;
    }
    return 0;
}

// FUNCTION: 0x10C06FF0
bool cCityPopulation::FindMember(AActor* Actor, int* Group, int* Index)
{
    for (*Group = 0; *Group < CITYGROUP_Count; ++*Group)
    {
        cPtrArray<AActor>& Members = m_Members[*Group];
        int Count = Members.m_Count;
        for (*Index = 0; *Index < Count; ++*Index)
        {
            if (Members[*Index] == Actor)
                return true;
        }
    }
    *Index = -1;
    return false;
}

// FUNCTION: 0x10C07070
int cCityPopulation::CountBodies()
{
    int Members = m_Members[4].m_Count + m_Members[3].m_Count + m_Members[2].m_Count
                  + m_Members[1].m_Count + m_Members[0].m_Count;
    int Up = m_ActiveCounts[4] + m_ActiveCounts[3] + m_ActiveCounts[2] + m_ActiveCounts[1]
             + m_ActiveCounts[0];
    if (Members >= 0 && Up >= 0 && Members >= Up)
        return Members - Up;
    return 0;
}

// FUNCTION: 0x10C07160
cCityPopulation::~cCityPopulation()
{
    if (GMessageRouter)
        GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10C07220
bool cCityPopulation::ReadTargets(AActor* Info)
{
    cCityGroupNumbers Numbers;
    if (!Extra(Info)->GetCityGroupNumbers(PROP_DynamicPawnLimits, &Numbers))
    {
        memset(m_Targets, 0, sizeof(m_Targets));
        return false;
    }
    SetTarget(m_Targets[CITYGROUP_Victims], Numbers.m_Numbers[CITYGROUP_Victims]);
    SetTarget(m_Targets[CITYGROUP_Guards], Numbers.m_Numbers[CITYGROUP_Guards]);
    SetTarget(m_Targets[CITYGROUP_Hammers], Numbers.m_Numbers[CITYGROUP_Hammers]);
    SetTarget(m_Targets[CITYGROUP_Pagans], Numbers.m_Numbers[CITYGROUP_Pagans]);
    SetTarget(m_Targets[CITYGROUP_Extras], Numbers.m_Numbers[CITYGROUP_Extras]);
    Info->GetPropertyValue(PROP_MaxAllowedCorpses, (int*)&m_MaxBodies);
    return true;
}

// FUNCTION: 0x10C07300
void cCityPopulation::AddSpawnPoint(AActor* Point)
{
    m_SpawnPoints.Append(Point);
}

// FUNCTION: 0x10C074F0
void cCityPopulation::Serialize(FArchive& Ar)
{
    for (int i = 0; i < CITYGROUP_Count; i++)
    {
        int Count = m_Members[i].m_Count;
        Ar.Serialize(&Count, 4);
        if (Ar.IsLoading())
            m_Members[i].SetCount(Count);
        for (int j = 0; j < Count; j++)
            GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &m_Members[i][j]);
    }
    for (int i = 0; i < CITYGROUP_Count; i++)
        Ar.Serialize(&m_ActiveCounts[i], 2);
}

// FUNCTION: 0x10C07590
cCityPopulation::cCityPopulation() : m_Info(0)
{
    m_MaxBodies = 0x400;
    memset(m_ActiveCounts, 0, sizeof(m_ActiveCounts));
    memset(m_Targets, 0, sizeof(m_Targets));
    GMessageRouter->Register(this, MSG_ActorLoaded, ANY_SENDER, ANY_KEY);
    GMessageRouter->Register(this, MSG_ActorDeleted, ANY_SENDER, ANY_KEY);
    GMessageRouter->Register(this, MSG_HealthStateChanged, ANY_SENDER, ANY_KEY);
}

// FUNCTION: 0x10C07690
void cCityPopulation::AddMember(AActor* Actor, int Group)
{
    int FoundIndex;
    int FoundGroup;
    if (FindMember(Actor, &FoundGroup, &FoundIndex))
        return;
    int State = Virtuals(Actor)->GetHealthState();
    if (State != 1 && State != 2)
        m_ActiveCounts[Group]++;
    m_Members[Group].Append(Actor);
}

// FUNCTION: 0x10C07960
void cCityPopulation::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    AActor* Actor = (AActor*)Sender;
    switch (Message)
    {
    case MSG_HealthStateChanged:
        {
            int Group;
            int Index;
            if (Actor->bIsPawn)
            {
                int State = ((cHealthStateKey*)Key)->m_State;
                // What Data points to is unknown.
                if ((State == HealthState_Dead || State == HealthState_Disabled) && ((int*)Data)[1] == 0)
                {
                    if (FindMember(Actor, &Group, &Index))
                        --m_ActiveCounts[Group];
                }
            }
        }
        break;
    case MSG_ActorDeleted:
        {
            int Group;
            int Index;
            if (Actor->bIsPawn && FindMember(Actor, &Group, &Index))
            {
                unsigned char Up = (unsigned char)IsPawnUp(Actor);
                if (Up)
                    --m_ActiveCounts[Group];
                m_Members[Group].RemoveAtSwap(Index);
            }
        }
        break;
    case MSG_ActorLoaded:
        {
            unsigned char Group;
            if (Actor->bIsPawn && Extra(Actor)->GetByteProperty(PROP_CityGroup, &Group))
                AddMember(Actor, Group);
        }
        break;
    case MSG_PropertyChanged:
        ReadTargets(Actor);
        break;
    }
}

// FUNCTION: 0x10C07ED0
void cCityPopulation::Update()
{
    static int Delay;
    if (Delay > 0)
    {
        Delay--;
        return;
    }
    Delay = 15;
    if (CountBodies() > m_MaxBodies)
    {
        RemoveBody();
        return;
    }
    for (int i = 0; i < CITYGROUP_Count; i++)
    {
        if (m_ActiveCounts[i] < m_Targets[i])
            SpawnMember(i);
    }
}

// FUNCTION: 0x10C07F30
void cCityPopulation::Init(ACitySectionPopulationInfo* Info)
{
    if (!DAT_10ffc854)
    {
        m_Info = Info;
        ReadLinks(Info);
        {
            cPropertyKey Key(PROP_DynamicPawnLimits);
            GMessageRouter->Register(this, MSG_PropertyChanged, Info, &Key);
        }
        {
            cPropertyKey Key(PROP_MaxAllowedCorpses);
            GMessageRouter->Register(this, MSG_PropertyChanged, Info, &Key);
        }
    }
}
