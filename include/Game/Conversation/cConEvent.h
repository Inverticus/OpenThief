#ifndef GAME_CONVERSATION_CCONEVENT_H
#define GAME_CONVERSATION_CCONEVENT_H

#include <stdio.h>

#include "Core/VTable.h"
#include "Game/Core/EmptyText.h"
#include "Game/Core/cString.h"

class cConversationStream;
class FArchive;

// What GetType returns.
enum EConEventType
{
    CONEVENT_Speech = 0,                // cConSpeechEvent
    CONEVENT_SetFlag = 1,               // cConSetFlagEvent
    CONEVENT_Random = 2,                // cConRandomEvent
    CONEVENT_End = 3,                   // cConEndEvent
    CONEVENT_Comment = 4,               // cConCommentEvent
    CONEVENT_Choice = 5,                // cConChoiceEvent
    CONEVENT_Camera = 7,
    CONEVENT_Check = 9,                 // cConCheckEvent
    CONEVENT_Trigger = 10,              // cConTriggerEvent
    CONEVENT_AddGoal = 11,              // cConAddGoalEvent
    CONEVENT_Note = 12,                 // cConNoteEvent
    CONEVENT_TransferObject = 13,       // cConTransferObjectEvent
    CONEVENT_GoalComplete = 14          // cConGoalCompleteEvent
};

// The label of a step, which jumps go to. It is set up before the step's own virtual functions.
class Class_10A810F0
{
public:
    Class_10A810F0() { m_Label = GEmptyText; }
    cString GetLabel() const;           // a copy of m_Label

    cString m_Label;                    // 0x04 in a cConEvent
};

// One step of a conversation.
class cConEvent : public Class_10A810F0
{
public:
    cConEvent();
    virtual ~cConEvent() {}                                 // 0
    virtual int GetType() = 0;                              // 1
    virtual void LoadData(void* Stream, int Version, int Flags) = 0;    // 2: from the byte streams
    virtual void SaveData(void* Stream, int Version, int Flags) = 0;    // 3
    virtual int Read(cConversationStream* Stream) = 0;                  // 4
    virtual int Write(cConversationStream* Stream) = 0;                 // 5
    virtual int ReadLines(FILE* File, int Version) = 0;     // 6: from the text file
    virtual int WriteLines(FILE* File, int Version) = 0;    // 7
    virtual void SerializeObjects(FArchive& Ar);            // 8: its references to objects
};

#endif // GAME_CONVERSATION_CCONEVENT_H
