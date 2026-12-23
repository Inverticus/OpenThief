#include "Game/World/cBookManager.h"

// FUNCTION: 0x10ACE3B0
cBookManager::cBookManager()
{
}

// FUNCTION: 0x10ACE3D0
cBookManager::~cBookManager()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10ACE450
void cBookManager::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Message == MSG_Frobbed)
        GMessageRouter->Send(MSG_BookFrobbed, Sender, 0, 0);
}
