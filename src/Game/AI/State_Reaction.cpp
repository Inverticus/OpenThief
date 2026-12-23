#include "Game/AI/cActorSerializer.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State_Reaction.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cMotionController.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/GameTime.h"

// FUNCTION: 0x10BCB6E0
float GetRandomEndTime(State* Owner, int MinProperty, int MaxProperty)
{
    cAIModels* Models = Owner->m_Brain->m_Pawn->GetModels();
    float Min = Models->GetBehaviorFloat(MinProperty);
    float Max = Models->GetBehaviorFloat(MaxProperty);
    if (Min == 0.0f && Max == 0.0f)
        return 0.0f;

    double Delta = (Max - Min) * appFrand();
    double Time = GetTimeSeconds() + Delta;
    return Time + Min;
}

// FUNCTION: 0x10BCB820
void State_Reaction::NotifyActorDestroyed(AActor* Actor)
{
    State::NotifyActorDestroyed(Actor);
    m_Brain->ClearLookTarget();
    m_Brain->StopAiming();
    if (m_Source == Actor)
        m_Source = 0;
}

// FUNCTION: 0x10BCB850
void State_Reaction::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);

    unsigned char Phase = m_Phase;
    Ar.Serialize(&Phase, 1);
    if (Ar.IsLoading())
        m_Phase = Phase;

    SerializeMotion(Ar, &m_StartMotion);
    SerializeMotion(Ar, &m_LoopMotion);
    SerializeMotion(Ar, &m_EndMotion);
    Ar.Serialize(&m_EndTime, 4);
    GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &m_Source);
    Ar.Serialize(&m_Ending, 1);
}

// FUNCTION: 0x10BCB8E0
void State_Reaction::NotifyExposureEnded()
{
    m_Ending = true;
    m_Phase = PHASE_End;
}
