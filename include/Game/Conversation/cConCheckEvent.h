#ifndef GAME_CONVERSATION_CCONCHECKEVENT_H
#define GAME_CONVERSATION_CCONCHECKEVENT_H

#include "Game/Conversation/cConEvent.h"
#include "Game/Triggers/cTriggerScript.h"

// Jumps to a label when the conditions of a trigger script hold.
class cConCheckEvent : public cConEvent
{
public:
    cConCheckEvent();
    virtual ~cConCheckEvent();
    virtual int GetType();
    virtual void LoadData(void* Stream, int Version, int Flags);
    virtual void SaveData(void* Stream, int Version, int Flags);
    virtual int Read(cConversationStream* Stream);
    virtual int Write(cConversationStream* Stream);
    virtual int ReadLines(FILE* File, int Version) { return 1; }
    virtual int WriteLines(FILE* File, int Version) { return 1; }

    void Instantiate(cTriggerSystem* Manager, AActor* Actor);
    int Check();                        // whether the script's conditions hold now

    cTriggerScript* m_Script;           // 0x08
    cTriggerScriptInstance* m_Instance; // 0x0C
    cString m_TargetLabel;              // 0x10: where to go when they do
};

#endif // GAME_CONVERSATION_CCONCHECKEVENT_H
