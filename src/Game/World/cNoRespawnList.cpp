#include "Game/World/cNoRespawnList.h"

#include "Game/Core/cPropertyKey.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10ABFF00
cNoRespawnList::cNoRespawnList()
{
    cPropertyKey Key(PROP_DontRespawnOnMapLoad);
    GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &Key);
    GMessageRouter->Register(this, MSG_MapLoading, ANY_SENDER, ANY_KEY);
    GMessageRouter->Register(this, MSG_PlayerSpawned, ANY_SENDER, ANY_KEY);
}
