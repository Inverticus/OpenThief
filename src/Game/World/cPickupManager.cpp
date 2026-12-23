#include "Game/World/cPickupManager.h"

// FUNCTION: 0x10ACE480
cPickupManager::cPickupManager()
{
}

// FUNCTION: 0x10ACE4A0
cPickupManager::~cPickupManager()
{
}

// FUNCTION: 0x10ACE5B0
void cPickupManager::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Message == MSG_Frobbed)
        OnFrobbed(Sender, Key, Data);
}
