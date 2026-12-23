#ifndef GAME_CORE_CLASS_10E79488_H
#define GAME_CORE_CLASS_10E79488_H

#include "Core/VTable.h"

class cConversation;
class cConversationPlayer;

// Hears when the conversation camera takes over and when it is done, and does nothing about it.
class Class_10E79488
{
public:
    UNKNOWN_VIRTUALS(0, 2);
    virtual void OnConversationCameraStarted();
    virtual void OnConversationCameraReleased();
    UNKNOWN_VIRTUALS(4, 5);
    virtual void Virtual9();            // the game time pauses while a conversation plays
    virtual void Virtual10();           // and resumes
    UNKNOWN_VIRTUALS(11, 3);
    // What the conversation playback asks before it starts a queued conversation.
    virtual bool Virtual14(cConversation* Conversation, cConversationPlayer* Player);
    virtual bool Virtual15(float DeltaTime);
    UNKNOWN_VIRTUALS(16, 1);
    // Whether it keeps Player's conversation from ending, and from being updated.
    virtual bool Virtual17(cConversationPlayer* Player);
    virtual bool Virtual18(float DeltaTime);
    virtual bool Virtual19(cConversation* Conversation);
};

#endif // GAME_CORE_CLASS_10E79488_H
