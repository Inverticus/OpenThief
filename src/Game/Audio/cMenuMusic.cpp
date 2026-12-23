#include "Game/Audio/cMenuMusic.h"

// FUNCTION: 0x10AB5B20
cRefPtr<cSoundHandle> cMenuMusic::GetSound() const
{
    return m_Sound;
}

// FUNCTION: 0x10B18AC0
void cMenuMusic::Stop()
{
    bool Playing = m_Sound.IsValid();
    if (Playing)
    {
        m_Sound->m_Voice->Stop();
        m_Sound = 0;
    }
}

// FUNCTION: 0x10B18B20
cMenuMusic* GetMenuMusic()
{
    static cMenuMusic Music;
    return &Music;
}
