#include "Game/Animation/cScriptedAnimManager.h"

#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10AC8E20
cScriptedAnimManager::cScriptedAnimManager()
{
    GMessageRouter->Register(this, MSG_ScriptedAnimStarted, ANY_SENDER, ANY_KEY);
}

// FUNCTION: 0x10AC8E80
void cScriptedAnimManager::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    AActor* Actor = (AActor*)Sender;
    if (Message == MSG_ScriptedAnimStarted && Actor && Extra(Actor)->FUN_10990e20())
        Add(Actor, 0, 1, 0);
}
