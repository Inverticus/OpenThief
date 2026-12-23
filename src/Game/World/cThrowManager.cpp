#include "Game/World/cThrowManager.h"

// FUNCTION: 0x10ACE5D0
cThrowManager::cThrowManager()
{
}

// FUNCTION: 0x10ACE5F0
cThrowManager::~cThrowManager()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10ACE900
void cThrowManager::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Message == MSG_UsedFromInventory)
        Throw(Sender, Key, Data);
}
