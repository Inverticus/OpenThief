#ifndef GAME_UI_CFMVEVENTKEY_H
#define GAME_UI_CFMVEVENTKEY_H

#include "Game/Core/cMessageRouter.h"

enum EFMVEvent
{
    FMV_Begins = 0,
    FMV_Paused = 1,
    FMV_Resumed = 2,
    FMV_Ends = 3
};

// The key of MSG_MovieChanged: what happened to the movie, an EFMVEvent.
class cFMVEventKey : public cMessageKey
{
public:
    cFMVEventKey(int Event) : m_Event(Event) {}

    virtual cMessageKey* Clone();
    virtual int IsEqual(cMessageKey* Other);
    virtual int RefersTo(UObject* Object);

    int m_Event;                        // 0x04
};

#endif // GAME_UI_CFMVEVENTKEY_H
