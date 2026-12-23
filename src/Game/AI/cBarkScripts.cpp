// The one bark script that runs at a time.

#include "Game/AI/cBarkScript.h"
#include "Game/AI/cBarkScripts.h"

// FUNCTION: 0x10C08870
cBarkScripts::cBarkScripts() : m_Script(0)
{
}

// FUNCTION: 0x10C08880
cBarkScripts::~cBarkScripts()
{
}

// FUNCTION: 0x10C08890
bool cBarkScripts::TrySet(cBarkScript* Script)
{
    if (!m_Script)
    {
        m_Script = Script;
        return true;
    }
    return false;
}

// FUNCTION: 0x10C08E80
void cBarkScripts::Interrupt()
{
    if (m_Script)
        m_Script->Interrupt();
}

// FUNCTION: 0x10C09190
void cBarkScripts::RemoveSpeaker(AActor* Actor)
{
    if (m_Script)
        m_Script->RemoveSpeaker(Actor);
}

// FUNCTION: 0x10C093C0
void cBarkScripts::Update()
{
    if (m_Script)
    {
        if (m_Script->m_Lines.m_Count && !m_Script->m_Lines.m_Items[0].m_Started)
            m_Script->Start();
        if (m_Script->m_Ended)
        {
            delete m_Script;
            m_Script = 0;
        }
    }
}

// FUNCTION: 0x10C09410
void cBarkScripts::OnSpeechFinished(const cString& Speech)
{
    if (m_Script)
        m_Script->OnSpeechFinished(Speech);
}
