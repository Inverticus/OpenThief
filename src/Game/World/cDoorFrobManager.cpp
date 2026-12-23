#include "Game/World/cDoorFrobManager.h"

// FUNCTION: 0x10ACBEF0
cDoorFrobManager::cDoorFrobManager()
{
}

// FUNCTION: 0x10ACBF10
cDoorFrobManager::~cDoorFrobManager()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10ACBF70
void cDoorFrobManager::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Message == MSG_Frobbed)
        OnFrobbed(Sender, Key, Data);
}

// FUNCTION: 0x10ACBF90 ??_GcDoorFrobManager@@UAEPAXI@Z
