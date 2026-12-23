#ifndef GAME_AUDIO_CMENUMUSIC_H
#define GAME_AUDIO_CMENUMUSIC_H

#include "Game/Audio/cSoundHandle.h"
#include "Game/Core/cRefPtr.h"

// The music that loops behind the menus. OPTION_MusicVolume is its volume.
class cMenuMusic
{
public:
    enum ETrack
    {
        TRACK_Title = 0,                // ui_titleloop
        TRACK_Meta = 1,                 // ui_metaloop
        TRACK_Credits = 2               // ui_creditsloop
    };

    void Play(int Track);               // unless something plays already
    void Stop();
    cRefPtr<cSoundHandle> GetSound() const;

    cRefPtr<cSoundHandle> m_Sound;      // 0x00
};

cMenuMusic* GetMenuMusic();

#endif // GAME_AUDIO_CMENUMUSIC_H
