#include "Game/AI/cEvidenceContainer.h"

#include "AICore/AICoreClasses.h"
#include "Game/AI/BarkLine.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cSawBodyEvidence.h"
#include "Game/AI/ESensoryProperty.h"
#include "Game/AI/cStateStack.h"
#include "Game/AI/cActorSerializer.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/GameTime.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10BFBB60
cEvidence* cEvidenceContainer::GetFirstSearchEvidence()
{
    if (!m_FirstSearchEvidence)
        m_FirstSearchEvidence = m_SearchEvidence;
    return m_FirstSearchEvidence;
}

// FUNCTION: 0x10BFBB80
void cEvidenceContainer::SetMinimumAlertness(float Level)
{
    m_MinimumAlertness = Level;
}

// FUNCTION: 0x10BFBB90
void cEvidenceContainer::SetMaximumAlertness(float Level)
{
    m_MaximumAlertness = Level;
}

// FUNCTION: 0x10BFBC80
void cEvidenceContainer::ResetNewEvidence()
{
    m_NewEvidenceWeight = 0.0f;
}

// FUNCTION: 0x10BFBC90
void cEvidenceContainer::Suspend()
{
    m_SuspendTime = (float)GetTimeSeconds();
}

// FUNCTION: 0x10BFBD00
void cLastKnownLocation::Serialize(FArchive& Ar)
{
    Ar << m_Location;
    GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &m_Actor);
}

// FUNCTION: 0x10BFBD30
void DeleteEvidence(cPtrArray<cEvidence>* Items)
{
    for (int i = 0; i < Items->m_Count; i++)
        delete (*Items)[i];
    Items->m_Count = 0;
}

// FUNCTION: 0x10BFBE30
bool cEvidenceDecayTimer::HasTimedOut()
{
    float Delay = m_Delay;
    if (GetTimeSeconds() - m_TimeStamp > Delay)
        return true;
    return false;
}

// FUNCTION: 0x10BFBE60
void cEvidenceDecayTimer::Serialize(FArchive& Ar)
{
    Ar.Serialize(&m_TimeStamp, 4);
    Ar.Serialize(&m_Delay, 4);
}

// FUNCTION: 0x10BFBE90
bool cEvidenceContainer::HasEvidenceOfType(int Type)
{
    for (int i = 0; i < m_Items.m_Count; i++)
    {
        if (m_Items[i]->GetType() == Type)
            return true;
    }
    return false;
}

// FUNCTION: 0x10BFBED0
void cEvidenceContainer::FUN_10bfbed0(cEvidence* Evidence)
{
    AActor* Actor = Evidence->GetActor();
    if (Actor && !(Actor->ObjectFlags & RF_Destroyed))
    {
        bool AllBodiesFlagged = true;
        for (int i = 0; i < m_Items.m_Count; i++)
        {
            if (m_Items[i]->GetActor() == Actor)
                m_Items[i]->FUN_10c1aaa0(true);
            else if (m_Items[i]->GetType() == EVIDENCE_SAW_BODY)
            {
                if (AllBodiesFlagged && m_Items[i]->FUN_10c1aac0())
                    AllBodiesFlagged = true;
                else
                    AllBodiesFlagged = false;
            }
        }
        Unknown60 = !AllBodiesFlagged;
    }
}

// FUNCTION: 0x10BFBF60
bool cEvidenceContainer::FUN_10bfbf60(AActor* Actor)
{
    for (int i = 0; i < m_Items.m_Count; i++)
    {
        if (m_Items[i]->GetActor() == Actor && !m_Items[i]->FUN_10c1aac0())
        {
            if (m_Items[i]->GetWeight(false) > 0.1f)
                return false;
        }
    }
    return true;
}

// FUNCTION: 0x10BFBFD0
bool cEvidenceContainer::FindLastKnownLocation(FVector* Location, AActor* Actor)
{
    for (int i = 0; i < m_Locations.m_Count; i++)
    {
        if (m_Locations[i].m_Actor == Actor)
        {
            *Location = m_Locations[i].m_Location;
            return true;
        }
    }
    return false;
}

// FUNCTION: 0x10BFC020
float cEvidenceContainer::GetWeightOfType(int Type)
{
    float Sum = 0.0f;
    for (int i = 0; i < m_Items.m_Count; i++)
    {
        cEvidence* Item = m_Items[i];
        if (Item->GetType() == Type)
            Sum += Item->GetWeight(false);
    }
    return Sum;
}

// FUNCTION: 0x10BFC080
cEvidence* cEvidenceContainer::GetLatestOfType(int Type)
{
    if (m_LatestEvidence != 0 && m_LatestEvidence->GetType() == Type)
        return m_LatestEvidence;
    float Latest = 0.0f;
    cEvidence* Result = 0;
    for (int i = 0; i < m_Items.m_Count; i++)
    {
        cEvidence* Item = m_Items[i];
        if (Item->GetType() == Type)
        {
            if (Item->GetLastTime() > Latest)
            {
                Latest = Item->GetLastTime();
                Result = Item;
            }
        }
    }
    return Result;
}

// FUNCTION: 0x10BFC110
cEvidence* cEvidenceContainer::GetLatestAbout(AActor* Actor)
{
    if (m_LatestEvidence != 0 && m_LatestEvidence->GetActor() == Actor)
        return m_LatestEvidence;
    float Latest = 0.0f;
    cEvidence* Result = 0;
    for (int i = 0; i < m_Items.m_Count; i++)
    {
        cEvidence* Item = m_Items[i];
        if (Item->GetActor() == Actor)
        {
            if (Item->GetLastTime() > Latest)
            {
                Latest = Item->GetLastTime();
                Result = Item;
            }
        }
    }
    return Result;
}

// FUNCTION: 0x10BFC190
void cEvidenceContainer::Reset()
{
    cPtrArray<cEvidence>* Items = &m_Items;
    DeleteEvidence(Items);
    m_LatestEvidence = 0;
    m_FirstSearchEvidence = 0;
    m_SearchEvidence = 0;
    Items->m_Count = 0;
}

// FUNCTION: 0x10BFC1B0
float cEvidenceContainer::GetWeightAbout(AActor* Actor)
{
    float Sum = 0.0f;
    for (int i = 0; i < m_Items.m_Count; i++)
    {
        cEvidence* Item = m_Items[i];
        AActor* Subject = Item->GetActor();
        if (Subject != 0 && Actor == Subject)
        {
            float Weight = Item->GetWeight(false);
            if (Weight > 0.1f)
                Sum += Weight;
        }
    }
    return Sum;
}

// FUNCTION: 0x10BFC2B0
void cEvidenceContainer::Resume()
{
    if (m_SuspendTime != 0.0f)
    {
        float Elapsed = GetTimeSeconds() - m_SuspendTime;
        m_DecayTimer->m_TimeStamp = Elapsed + m_DecayTimer->m_TimeStamp;
        for (int i = 0; i < m_Items.m_Count; i++)
        {
            cEvidence* Item = m_Items[i];
            Item->SetLastTime(Item->GetLastTime() + Elapsed);
        }
        m_SuspendTime = 0.0f;
    }
}

// FUNCTION: 0x10BFC8E0
void cEvidenceContainer::BlameForBodies(AActor* Culprit)
{
    Unknown60 = false;
    bool Blamed = false;
    for (int i = 0; i < m_Items.m_Count; i++)
    {
        cSawBodyEvidence* Item = (cSawBodyEvidence*)m_Items[i];
        if (Item->GetType() == EVIDENCE_SAW_BODY && !Item->FUN_10c1aac0())
        {
            APawn* Body = Item->GetBody();
            unsigned char BodyType = BodyType_Human;
            if (Body && Extra(Body)->GetByteProperty(PROP_BodyType, &BodyType)
                && BodyType == BodyType_Human)
            {
                if (!Item->UnknownVirtual38())
                {
                    Item->m_Actor = Culprit;
                    Item->FUN_10c1aaa0(true);
                    Blamed = true;
                }
                else
                {
                    Unknown60 = true;
                }
            }
        }
    }
    if (Blamed)
    {
        State* Current = m_Pawn->GetStateStack()->GetCurrentState();
        if (Current->CanReprimand())
        {
            cString Text;
            Current->Speak(&BarkLine("+blame:major"), 0x14, 1, &Text, true);
        }
    }
}

// Clears the pointers to a piece that is about to be deleted.
__forceinline void cEvidenceContainer::ForgetEvidence(cEvidence* Evidence)
{
    if (m_LatestEvidence == Evidence)
        m_LatestEvidence = 0;
    if (m_FirstSearchEvidence == Evidence)
        m_FirstSearchEvidence = 0;
    if (m_SearchEvidence == Evidence)
        m_SearchEvidence = 0;
}

// FUNCTION: 0x10BFCD40
void cEvidenceContainer::ForgetActor(AActor* Actor)
{
    for (int i = 0; i < m_Items.m_Count; i++)
    {
        cEvidence* Item = m_Items[i];
        if (Item->GetActor() == Actor)
        {
            ForgetEvidence(Item);
            m_Items.EraseSwap(i);
            i--;
            delete Item;
        }
    }
}

// FUNCTION: 0x10BFCDD0
void cEvidenceContainer::RemoveVisualAndAudio()
{
    for (int i = 0; i < m_Items.m_Count; i++)
    {
        cEvidence* Item = m_Items[i];
        if (Item->GetType() == EVIDENCE_VISUAL || Item->GetType() == EVIDENCE_AUDIO)
        {
            ForgetEvidence(Item);
            m_Items.EraseSwap(i);
            i--;
            delete Item;
        }
    }
}

// FUNCTION: 0x10BFCF80
float GetTargetAlertness(PawnWrapper* Pawn, float Visibility)
{
    cVisibilityAlertnessMap Map;
    ((AActorExtra*)Pawn->GetModels()->GetSensory())->GetArrayProperty(PROP_VisibilityAlertnessMap, &Map);
    for (int i = 0; i < Map.Num(); i++)
    {
        if (Visibility <= Map(i).m_RawVisibilityLevel)
            return Map(i).m_TargetAlertness;
    }
    return 1.0f;
}

// FUNCTION: 0x10BFD0A0
void cEvidenceContainer::LimitWeight(cEvidence* Evidence, float Level)
{
    float Weight = Evidence->GetWeight(false);
    if (GetAlertLevel() + Weight > Level)
    {
        Level = Level - GetAlertLevel();
        if (Level > 0.0f)
            Evidence->SetWeight(Level);
        else
            Evidence->SetWeight(0.0f);
    }
}

// FUNCTION: 0x10BFD110
void cEvidenceContainer::CollectOfType(cIntArray* Out, int Type)
{
    for (int i = 0; i < m_Items.m_Count; i++)
    {
        cEvidence* Item = m_Items[i];
        if (Item->GetType() == Type)
        {
            int Index = Out->m_Count;
            Out->SetCount(Index + 1);
            Out->m_Items[Index] = (int)Item;
        }
    }
}

// FUNCTION: 0x10BFD160
void cEvidenceContainer::CollectMatching(AActor* Actor, cIntArray* Types, float Time, cIntArray* Out)
{
    if (Actor != 0)
    {
        for (int i = m_Items.m_Count - 1; i >= 0; i--)
        {
            cEvidence* Item = m_Items[i];
            if (Item->GetActor() == Actor)
            {
                for (int j = 0; j < Types->m_Count; j++)
                {
                    int* Type = &Types->m_Items[j];
                    if (Item->GetType() == *Type)
                    {
                        if (!(Item->GetLastTime() > Time))
                            break;
                        int Index = Out->m_Count;
                        Out->SetCount(Index + 1);
                        Out->m_Items[Index] = (int)Item;
                    }
                }
            }
        }
    }
}

// FUNCTION: 0x10BFD210
void cEvidenceContainer::ClearAlertLevel()
{
    SetAlertLevel(0.0f);
}

// FUNCTION: 0x10BFD4C0
void cEvidenceContainer::ReduceAlertness(float Amount)
{
    Amount = GetAlertLevel() - Amount;
    SetAlertLevel(Amount);
}

// FUNCTION: 0x10BFD710
void cEvidenceContainer::Update()
{
    if (GetFrameDeltaTime() != 0.0 && m_SuspendTime == 0.0f)
    {
        RemoveExpired();
        GetAlertLevel();
        int Count = m_WeighingCount;
        if (Count && m_DecayTimer->HasTimedOut())
        {
            for (int i = 0; i < m_Items.m_Count; i++)
                m_Items[i]->Fade(Count);
        }
    }
}

// FUNCTION: 0x10BFD780
void cEvidenceContainer::ClearReferences(AActor* Actor)
{
    for (int i = 0; i < m_Items.m_Count; i++)
    {
        cEvidence* Item = m_Items[i];
        if (Item->IsAbout(Actor))
        {
            ForgetEvidence(Item);
            m_Items.EraseSwap(i);
            i--;
            delete Item;
        }
        else
        {
            Item->ClearReferences(Actor);
        }
    }
    for (int j = 0; j < m_Locations.m_Count; j++)
    {
        if (m_Locations[j].m_Actor == Actor)
        {
            m_Locations.Swap(j, m_Locations.m_Count - 1);
            m_Locations.SetCount(m_Locations.m_Count - 1);
            j--;
        }
    }
}
