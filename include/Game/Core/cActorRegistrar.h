#ifndef GAME_CORE_CACTORREGISTRAR_H
#define GAME_CORE_CACTORREGISTRAR_H

#include "Game/Core/cMessageRouter.h"

// Registers each actor with the managers that its properties ask for. One that becomes a book is frobbed
// through the book manager, one that can be thrown is thrown by the throw manager.
class cActorRegistrar : public cMessageListener
{
public:
    cActorRegistrar();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual ~cActorRegistrar();
};

#endif // GAME_CORE_CACTORREGISTRAR_H
