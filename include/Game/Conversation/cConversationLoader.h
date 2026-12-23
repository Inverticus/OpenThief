#ifndef GAME_CONVERSATION_CCONVERSATIONLOADER_H
#define GAME_CONVERSATION_CCONVERSATIONLOADER_H

#include "Core/VTable.h"
#include "Game/Core/cString.h"

// Loads a file of conversations into the manager.
class cConversationLoader
{
public:
    UNKNOWN_VIRTUALS(0, 1);
    virtual void Load(const char* Name);
    virtual void FUN_10a0dc30();        // done before a file is loaded

    cString FUN_10a0e070(const char* Name); // the path of the file of that name
};

#endif // GAME_CONVERSATION_CCONVERSATIONLOADER_H
