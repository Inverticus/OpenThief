#ifndef GAME_WORLD_CNORESPAWNLIST_H
#define GAME_WORLD_CNORESPAWNLIST_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cMessageRouter.h"

class AActor;

// The actors that got the property bDontRespawnOnMapLoad: they stay away when the player comes back
// to their map.
class cNoRespawnList : public cMessageListener
{
public:
    cNoRespawnList();
    ~cNoRespawnList();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

    cPtrArray<AActor> m_Actors;         // 0x04
    cString m_MapName;                  // 0x10: in lower case
};

#endif // GAME_WORLD_CNORESPAWNLIST_H
