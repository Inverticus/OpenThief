// The pawns that are searching, and how alarmed they are.

#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAILOD.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cSearchers.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/cActorSerializer.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State_Alert.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/GameTime.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10C083C0
float cSearchers::GetHighestAlertLevel()
{
    if (GetTimeSeconds() - m_LevelTime < 0.1f)
        return m_Level;
    m_LevelTime = (float)GetTimeSeconds();
    float Highest = 0.0f;
    for (int i = 0; i < m_Count; i++)
    {
        AActor* Pawn = (*this)[i];
        if (Pawn)
        {
            PawnWrapper* Wrapper = GetPawnWrapper(Pawn);
            if (Wrapper && Wrapper->GetLOD()->IsRunning())
            {
                State_Alert* Alert = Wrapper->GetBrain()->GetAlertState();
                if (Alert)
                {
                    float Level = Alert->Unknown140();
                    if (Level > Highest)
                        Highest = Level;
                }
            }
        }
    }
    m_Level = Highest;
    return Highest;
}

// FUNCTION: 0x10C08480
cSearchers::cSearchers() : m_CalmTime(0.0f), m_Calm(true), m_LevelTime(0.0f), m_Level(0.0f)
{
}

// FUNCTION: 0x10C084A0
void cSearchers::Serialize(FArchive& Ar)
{
    int Count = m_Count;
    Ar.Serialize(&Count, 4);
    if (Ar.IsLoading())
        SetCount(Count);
    for (int i = 0; i < m_Count; i++)
        GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &(*this)[i]);
}

// FUNCTION: 0x10C08510
void cIntArray::AddUnique(int Item)
{
    if (FindIndex(Item) == -1)
    {
        int Count = m_Count;
        SetCount(Count + 1);
        m_Items[Count] = Item;
    }
}

// FUNCTION: 0x10C08550
void cIntArray::Remove(int Item)
{
    int Index = FindIndex(Item);
    if (Index != -1)
        RemoveAt(Index);
}

// FUNCTION: 0x10C08590
bool cSearchers::AreAllCalm()
{
    if (GetTimeSeconds() - m_CalmTime < 0.1f)
        return m_Calm;
    m_CalmTime = (float)GetTimeSeconds();
    for (int i = 0; i < m_Count; i++)
    {
        AActor* Pawn = (*this)[i];
        if (!Pawn)
            continue;
        if (Virtuals(Pawn)->GetHealthState())
        {
            Remove(m_Items[i]);
            i--;
        }
        else
        {
            PawnWrapper* Wrapper = GetPawnWrapper((*this)[i]);
            if (Wrapper && Wrapper->GetLOD()->IsRunning())
            {
                cAIBrain* Brain = Wrapper->GetBrain();
                float Level = Brain->m_Evidence.GetAlertLevel();
                if (Wrapper->GetModels()->GetBehaviorFloat(PROP_AlertState_RampDownThreshold) < Level)
                {
                    m_Calm = false;
                    return false;
                }
            }
        }
    }
    m_Calm = true;
    return true;
}

// FUNCTION: 0x10C08690
void cSearchers::NotifyActorDeleted(AActor* Actor)
{
    if (Actor->bIsPawn)
        Remove(Actor);
}
