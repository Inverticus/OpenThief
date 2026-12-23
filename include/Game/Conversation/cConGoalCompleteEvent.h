#ifndef GAME_CONVERSATION_CCONGOALCOMPLETEEVENT_H
#define GAME_CONVERSATION_CCONGOALCOMPLETEEVENT_H

#include "Game/Conversation/cConEvent.h"

// Marks one of the player's goals as done.
class cConGoalCompleteEvent : public cConEvent
{
public:
    cConGoalCompleteEvent();
    virtual int GetType();
    virtual void LoadData(void* Stream, int Version, int Flags);
    virtual void SaveData(void* Stream, int Version, int Flags);
    virtual int Read(cConversationStream* Stream);
    virtual int Write(cConversationStream* Stream);
    virtual int ReadLines(FILE* File, int Version);
    virtual int WriteLines(FILE* File, int Version);
};

#endif // GAME_CONVERSATION_CCONGOALCOMPLETEEVENT_H
