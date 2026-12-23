#ifndef GAME_WORLD_CVOLUMEKEY_H
#define GAME_WORLD_CVOLUMEKEY_H

#include "Game/World/cActorValueKey.h"

// The key of MSG_VolumeEntered and MSG_VolumeExited: the volume.
class cVolumeKey : public cActorKey
{
public:
    cVolumeKey() : cActorKey(0), Unknown08(false) {}

    virtual int IsEqual(cMessageKey* Other);

    bool Unknown08;
    char Unknown0C[0xC];
};

#endif // GAME_WORLD_CVOLUMEKEY_H
