#include "Game/Camera/Class_10E6F61C.h"

#include "Game/Core/Messages.h"

// FUNCTION: 0x10AC3810
Class_10E6F61C::~Class_10E6F61C()
{
    GMessageRouter->UnregisterAll(this);
    if (Unknown04)
    {
        delete Unknown04;
        Unknown04 = 0;
    }
    Unknown558.SetCount(0);
}

// FUNCTION: 0x10AC39B0
void Class_10E6F61C::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Message == MSG_MapStarted)
        Unknown558.SetCount(0);
}
