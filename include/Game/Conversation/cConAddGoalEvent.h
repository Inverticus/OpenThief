#ifndef GAME_CONVERSATION_CCONADDGOALEVENT_H
#define GAME_CONVERSATION_CCONADDGOALEVENT_H

#include "Game/Conversation/cConEvent.h"
#include "Game/Conversation/cSchemaText.h"

// Gives the player a goal, unless they have it already. It is looked up by the goal's name.
class cConAddGoalEvent : public cConEvent
{
public:
    cConAddGoalEvent();
    virtual int GetType();
    virtual void LoadData(void* Stream, int Version, int Flags);
    virtual void SaveData(void* Stream, int Version, int Flags);
    virtual int Read(cConversationStream* Stream);
    virtual int Write(cConversationStream* Stream);
    virtual int ReadLines(FILE* File, int Version);
    virtual int WriteLines(FILE* File, int Version);

    cString& GetName();                 // m_GoalName
    int IsPrimary() const;
    int GetGoalState() const;
    int GetGoalType() const;
    int HasParent() const;
    const cString& GetParentName() const;
    cString GetGoalText();
    cString GetGoalSchemaName();

    cString m_GoalName;                 // 0x08
    int m_IsPrimary;                    // 0x0C
    int m_GoalState;                    // 0x10: an eGoalState
    int m_GoalType;                     // 0x14: an eGoalType
    int m_HasParent;                    // 0x18
    cString m_ParentName;               // 0x1C: the goal that it is a part of
    cSchemaText m_Text;                 // 0x20: the goal as it is shown and spoken
};

#endif // GAME_CONVERSATION_CCONADDGOALEVENT_H
