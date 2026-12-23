#ifndef GAME_CORE_CMESSAGEROUTER_H
#define GAME_CORE_CMESSAGEROUTER_H

#include "Game/Core/Messages.h"

class UObject;

// What a message is about, besides its sender: which property changed, which link was made. Listeners
// register with one to hear only of that.
class cMessageKey
{
public:
    virtual ~cMessageKey() {}
    virtual cMessageKey* Clone() = 0;
    virtual int IsEqual(cMessageKey* Other) = 0;
    virtual int RefersTo(UObject* Object) = 0; // the router then forgets the key when the object dies
};

class cMessageListener
{
public:
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data) {}
};

// Delivers the game's messages (EMessage) to the objects that registered for them.
class cMessageRouter
{
public:
    virtual int IsRegistered(cMessageListener* Listener, int Message, UObject* Sender, cMessageKey* Key);
    virtual int Register(cMessageListener* Listener, int Message, UObject* Sender, cMessageKey* Key);
    virtual void UnregisterAll(cMessageListener* Listener);
    virtual void Unregister(cMessageListener* Listener, int Message, UObject* Sender, cMessageKey* Key);
    virtual void ForgetSender(UObject* Sender);
    virtual void Send(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual ~cMessageRouter();
};

// Register for any sender, or whatever the key.
#define ANY_SENDER ((UObject*)-1)
#define ANY_KEY ((cMessageKey*)-1)

extern cMessageRouter* GMessageRouter;  // 0x10F46DA0

#endif // GAME_CORE_CMESSAGEROUTER_H
