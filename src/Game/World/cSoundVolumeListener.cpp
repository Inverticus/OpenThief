#include "Game/World/cSoundVolumeListener.h"

#include "Game/Core/cPropertyKey.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10ACB320
cSoundVolumeListener::cSoundVolumeListener()
{
    cPropertyKey VolumeType(PROP_SoundVolumeType);
    GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &VolumeType);
}
