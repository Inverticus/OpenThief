#ifndef GAME_WORLD_CSOUNDVOLUMELISTENER_H
#define GAME_WORLD_CSOUNDVOLUMELISTENER_H

#include "Game/Core/cMessageRouter.h"

// Hears that an actor's SoundVolumeType changes, and does nothing about it.
class cSoundVolumeListener : public cMessageListener
{
public:
    cSoundVolumeListener();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual ~cSoundVolumeListener();
};

#endif // GAME_WORLD_CSOUNDVOLUMELISTENER_H
