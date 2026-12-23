#include "Game/AI/State_PlayAction.h"

#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State_Alert.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cPlayAction.h"
#include "Game/AI/AudioController.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/Memory.h"

// FUNCTION: 0x10BCE8F0
bool State_PlayAction::CanConverse(APawn* Other)
{
    return true;
}

// FUNCTION: 0x10BD01B0
State_PlayAction::State_PlayAction(cAIBrain* Brain, cAIStateFactory* Factory, bool Unknown8, bool UnknownC)
    : State(Brain, Factory), m_Action(0), Unknown54(false), Unknown55(UnknownC), m_WaitForSpeech(Unknown8)
{
    for (int i = 0; i < 4; i++)
        m_Actions[i] = 0;
}

// FUNCTION: 0x10BD0240
void State_PlayAction::NotifyActivated(bool Resumed)
{
    if (!Resumed)
        GetMovement()->SetCommand(0, 1);
}

// FUNCTION: 0x10BD0260
void State_PlayAction::NotifyDeactivated()
{
    m_Brain->ClearLookTarget();
}

// FUNCTION: 0x10BD03D0
void State_PlayAction::PopAction()
{
    if (m_Action)
    {
        delete m_Action;
        m_Action = 0;
        for (int i = 0; i < 3; i++)
            m_Actions[i] = m_Actions[i + 1];
    }
}

// FUNCTION: 0x10BD0730
State_PlayAction::~State_PlayAction()
{
    for (int i = 0; i < 4; i++)
    {
        if (m_Actions[i])
        {
            delete m_Actions[i];
            m_Actions[i] = 0;
        }
    }
}

// FUNCTION: 0x10BD07B0
void State_PlayAction::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);

    int Count = 0;
    if (Ar.IsLoading())
    {
        Ar.Serialize(&Count, 4);
    }
    else
    {
        if (m_Actions[0])
            Count = 1;
        if (m_Actions[1])
            Count++;
        if (m_Actions[2])
            Count++;
        if (m_Actions[3])
            Count++;
        Ar.Serialize(&Count, 4);
    }

    for (int i = 0; i < Count; i++)
    {
        if (Ar.IsLoading())
            m_Actions[i] = GAME_NEW cPlayAction;
        m_Actions[i]->Serialize(Ar);
    }

    bool Playing = m_Action != 0;
    Ar.Serialize(&Playing, 1);
    if (Playing)
    {
        int Index = 0;
        if (Ar.IsLoading())
        {
            Ar.Serialize(&Index, 4);
            m_Action = m_Actions[Index];
        }
        else
        {
            for (int j = 0; j < 4; j++)
            {
                if (m_Actions[j] != m_Action)
                    Index = j;
            }
            Ar.Serialize(&Index, 4);
        }
    }

    Ar.Serialize(&Unknown54, 1);
    Ar.Serialize(&Unknown55, 1);
    Ar.Serialize(&m_WaitForSpeech, 1);
}

// FUNCTION: 0x10BD0CB0
void State_PlayAction::AddAction(const cPlayAction& Action)
{
    EnterMemoryScope();
    cPlayAction* Copy = GAME_NEW cPlayAction(Action);
    LeaveMemoryScope();

    for (int i = 0; i < 4; i++)
    {
        if (!m_Actions[i])
        {
            m_Actions[i] = Copy;
            return;
        }
    }
}

// FUNCTION: 0x10BD0F30
void State_PlayAction::CheckTransitions()
{
    if (!GetMovement() || !GetMovement()->GetCommand())
    {
        PopAction();
        if (m_Actions[0])
        {
            FUN_10bd0d80(m_Actions[0], 0);
            return;
        }
        if (!m_WaitForSpeech || !m_Brain->m_Pawn->GetSpeech()->IsSpeaking())
        {
            PopState();
            return;
        }
    }

    State_Alert* Alert = m_Brain->GetAlertState();
    if (Alert)
    {
        if (Alert->Unknown128() || Alert->Unknown12C())
            PopState();
    }
    else
    {
        State* Next = ChooseAlertState(false, true, true);
        if (Next)
            ReplaceState(Next);
    }
}
