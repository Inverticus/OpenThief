#include "Game/Triggers/cPlaySoundSchema2DAndWaitAction.h"

#include "Game/Triggers/cTriggerSystem.h"
#include "Game/Triggers/ETriggerAction.h"

// FUNCTION: 0x10A9B0E0
int cPlaySoundSchema2DAndWaitAction::GetKind()
{
    return ACTION_PlaySoundSchema2DAndWait;
}

// FUNCTION: 0x10A9B0F0 ??_GcPlaySoundSchema2DAndWaitAction@@UAEPAXI@Z

// FUNCTION: 0x10A9B110
cPlaySoundSchema2DAndWaitAction::~cPlaySoundSchema2DAndWaitAction()
{
    if (GMessageRouter)
        GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10A9B210
void cPlaySoundSchema2DAndWaitAction::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    switch (Message)
    {
    case MSG_SaveFinished:
        if (m_Manager && m_Script)
            m_Manager->FUN_10d43fd0(m_Script);
        break;
    case MSG_SaveStarting:
        if (m_Manager && m_Script)
            m_Manager->FUN_10d41050(m_Script, 1.0f, 0);
        break;
    }
}
