#include "Game/Core/cConsoleCommands.h"

#include "Game/Core/UViewport.h"
#include "Game/UI/cWindowManager.h"

// FUNCTION: 0x10A50830
int cConsoleCommands::Exec(const char* Command, FOutputDevice& Out)
{
    int Taken = 0;
    if (GWindowManager && GWindowManager->Exec(Command, Out))
        Taken = 1;
    else if (m_Next && m_Next->Exec(Command, Out))
        Taken = 1;
    if (!m_RunningQueue)
    {
        m_RunningQueue = 1;
        for (int i = 0; i < m_Queue.m_Count; i++)
        {
            cQueuedCommand* Queued = m_Queue[i];
            cWindowManager* Windows = GWindowManager;
            Windows->Exec(**Queued->m_Text);
            delete Queued;
        }
        m_Queue.m_Count = 0;
        m_RunningQueue = 0;
    }
    return Taken;
}

// FUNCTION: 0x10A508F0
cConsoleCommands::cConsoleCommands() : m_Next(0), m_RunningQueue(0)
{
}

// FUNCTION: 0x10A50A30 ??_GcConsoleCommands@@UAEPAXI@Z
