#ifndef GAME_AUDIO_CSOUNDLISTENER_H
#define GAME_AUDIO_CSOUNDLISTENER_H

class cSoundHandle;

// Told by a playing sound that it is done with.
class cSoundListener
{
public:
    virtual void ForgetSound(cSoundHandle* Sound) = 0;
};

#endif // GAME_AUDIO_CSOUNDLISTENER_H
