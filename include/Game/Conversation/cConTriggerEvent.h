#ifndef GAME_CONVERSATION_CCONTRIGGEREVENT_H
#define GAME_CONVERSATION_CCONTRIGGEREVENT_H

#include "Game/Conversation/cConEvent.h"
#include "Game/Triggers/cTriggerScript.h"

// Runs a trigger script from inside the conversation.
class cConTriggerEvent : public cConEvent
{
public:
    cConTriggerEvent();
    virtual ~cConTriggerEvent();
    virtual int GetType();
    virtual void LoadData(void* Stream, int Version, int Flags);
    virtual void SaveData(void* Stream, int Version, int Flags);
    virtual int Read(cConversationStream* Stream);
    virtual int Write(cConversationStream* Stream);
    virtual int ReadLines(FILE* File, int Version) { return 1; }
    virtual int WriteLines(FILE* File, int Version) { return 1; }

    // Instances of the script; cConCheckEvent has the same layout and shares Instantiate.
    void Instantiate(cTriggerSystem* Manager, AActor* Actor);
    void RemoveInstance(cTriggerSystem* Manager, AActor* Actor);
    int IsRunning();
    void Run();
    void ResetInstance();

    cTriggerScript* m_Script;           // 0x08
    cTriggerScriptInstance* m_Instance; // 0x0C
    cString Unknown10;                  // 0x10
    int m_Wait;                         // 0x14: the conversation waits while the script runs
    int m_ReleaseCamera;                // 0x18: the camera is given back first
};

#endif // GAME_CONVERSATION_CCONTRIGGEREVENT_H
