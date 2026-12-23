#ifndef GAME_WORLD_CSTOREWINDOWS_H
#define GAME_WORLD_CSTOREWINDOWS_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cMessageRouter.h"

class AActor;

// What is on display in a store, by its property StoreWindowNumber: the order in which the player looks
// at it.
class cStoreWindows : public cMessageListener
{
public:
    cStoreWindows();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual ~cStoreWindows();

    AActor* GetNext(int Number);        // the one with the next number, 0 after the last
    void Remove(AActor* Actor);

    cPtrArray<AActor> m_Actors;         // 0x04, 0 where a number has none
};

#endif // GAME_WORLD_CSTOREWINDOWS_H
