#ifndef GAME_CONVERSATION_CCONVERSATIONCAST_H
#define GAME_CONVERSATION_CCONVERSATIONCAST_H

#include "Core/VTable.h"
#include "Game/Core/cIntArray.h"

class AActor;
class cConversation;

// The actors that take part in the conversation being played, looked up when it starts.
class cConversationCast
{
public:
    cConversationCast();
    virtual ~cConversationCast();
    virtual void Resolve(cConversation* Conversation, int Unknown0, int Unknown1, int Flags);
    UNKNOWN_VIRTUALS(2, 2);
    virtual cPtrArray<AActor>* GetActors();

    char Unknown04[0x18];
};

#endif // GAME_CONVERSATION_CCONVERSATIONCAST_H
