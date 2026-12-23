#include "Game/AI/cAIParts.h"

#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIEventListener.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cStateStack.h"
#include "Game/Core/Memory.h"

// FUNCTION: 0x10B9B8D0
cAIPartsOwner::cAIPartsOwner()
{
    EnterMemoryScope();
    m_Parts = GAME_NEW cAIParts;
    LeaveMemoryScope();
}

// FUNCTION: 0x10B9BEB0
void cAIParts::Clear()
{
    if (m_States)
    {
        delete m_States;
        m_States = 0;
    }
    if (m_Brain)
    {
        delete m_Brain;
        m_Brain = 0;
    }
    if (m_Movement)
    {
        delete m_Movement;
        m_Movement = 0;
    }
    if (m_EventListener)
    {
        delete m_EventListener;
        m_EventListener = 0;
    }
    if (m_Pawn)
    {
        delete m_Pawn;
        m_Pawn = 0;
    }
    if (m_Models)
    {
        delete m_Models;
        m_Models = 0;
    }
}

// FUNCTION: 0x10B9C9A0
cAIPartsOwner::~cAIPartsOwner()
{
    Reset();
}
