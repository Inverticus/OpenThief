#include "Game/AI/AudioController.h"

#include "Game/Audio/cSoundListener.h"

// Tells an AudioController of the sounds that it plays.
class cAudioControllerListener : public cSoundListener
{
public:
    virtual void ForgetSound(cSoundHandle* Sound);

    AudioController* m_Controller;      // 0x04
};

// FUNCTION: 0x10C00C70
bool AudioController::IsSpeaking()
{
    return m_Lines.m_Count > 0;
}

// FUNCTION: 0x10C00F30
void AudioController::RemoveListener(cBarkListener* Listener)
{
    for (int i = 0; i < m_Lines.m_Count; i++)
    {
        cBarkRequest* Line = m_Lines[i];
        if (Line->m_Listener == Listener)
            Line->m_Listener = 0;
    }
}

// FUNCTION: 0x10C01990
cBarkHandle::cBarkHandle(AudioController* Controller, const cString& Tags)
    : m_Controller(Controller), m_Tags(Tags)
{
}

// Stopping a sound that is heard ends its line in ForgetSound, unless nobody is told of it.
// FUNCTION: 0x10C01C10
void AudioController::Stop(int Index)
{
    cBarkRequest* Line = m_Lines[Index];
    bool Waiting = !Line->m_Sound.IsValid();
    if (Waiting)
    {
        m_Lines.RemoveAt(Index);
        delete Line;
        return;
    }
    int Count = m_Lines.m_Count;
    cRefPtr<cSoundVoice> Voice = Line->m_Sound->m_Voice;
    Voice->Stop();
    if (m_Lines.m_Count == Count)
    {
        m_Lines.RemoveAt(Index);
        delete Line;
    }
}

// FUNCTION: 0x10C01CE0
void AudioController::StopAll()
{
    while (m_Lines.m_Count > 0)
        Stop(0);
}

// FUNCTION: 0x10C047F0
void cAudioControllerListener::ForgetSound(cSoundHandle* Sound)
{
    m_Controller->ForgetSound(Sound);
}
