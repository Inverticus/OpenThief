#ifndef GAME_CONVERSATION_CCONGOALCOMPLETEEVENT_H
#define GAME_CONVERSATION_CCONGOALCOMPLETEEVENT_H

#include "Game/Conversation/cConEvent.h"
#include "Game/Conversation/cSchemaText.h"

// Changes the state of a goal that the player has: done, failed, cancelled.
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

    cString GetGoalText();

    int m_GoalState;                    // 0x08: the new one, an eGoalState
    cString m_GoalName;                 // 0x0C
    cSchemaText m_Text;                 // 0x10: what is said about it
};

#endif // GAME_CONVERSATION_CCONGOALCOMPLETEEVENT_H
