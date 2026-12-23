#include "Game/Conversation/cConversationLoader.h"

#include "Game/Conversation/cConversationManager.h"

// FUNCTION: 0x10A0E150
void cConversationLoader::Load(const char* Name)
{
    FUN_10a0dc30();
    GConversationManager->FUN_10a13f80(FUN_10a0e070(Name));
}
