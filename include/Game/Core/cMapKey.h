#ifndef GAME_CORE_CMAPKEY_H
#define GAME_CORE_CMAPKEY_H

#include "Game/Core/cMessageRouter.h"
#include "Game/Core/cString.h"

// The key of MSG_MapLoading and MSG_MapStarted: which map.
class cMapKey : public cMessageKey
{
public:
    cMapKey(const char* MapName, int IsEntry, int IsTravel);

    virtual cMessageKey* Clone();
    virtual int IsEqual(cMessageKey* Other); // compares the names only
    virtual int RefersTo(UObject* Object);

    cString m_MapName;                  // 0x04
    int m_IsEntry;                      // 0x08, the engine's own first level, UGameEngine::GEntry
    int m_IsTravel;                     // 0x0C, GIsLoadingTravel
};

#endif // GAME_CORE_CMAPKEY_H
