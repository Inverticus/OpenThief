#ifndef GAME_CONVERSATION_CCONVERSATIONPLAYER_H
#define GAME_CONVERSATION_CCONVERSATIONPLAYER_H

#include "Core/VTable.h"
#include "Game/Core/cIndexedList.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cMessageRouter.h"

class AActor;
class FArchive;
class cConCameraController;
class cConTriggerEvent;
class cConversation;
class cConversationCast;

// Plays one conversation at a time: runs its events in order and owns its camera and its cast.
class cConversationPlayer : public cMessageListener
{
public:
    cConversationPlayer();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual ~cConversationPlayer();                                     // 1
    virtual bool CanBeInterruptedBy(cConversation* Conversation);       // 2
    virtual bool IsPlaying();                                           // 3
    virtual void Virtual4();
    virtual bool Start(cConversation* Conversation);    // 5, false when it cannot
    virtual void Update(float DeltaTime);                               // 6
    virtual void Virtual7();
    virtual void End();                                                 // 8
    virtual void Virtual9();
    virtual void Virtual10();                                           // 10: stops waiting
    virtual void TakeCamera();                                          // 11
    virtual void Virtual12();
    virtual void Virtual13();
    virtual void Virtual14();
    virtual int Virtual15(cConversation* Conversation);                 // 15: 1 to 4, by its flags
    virtual cConversation* GetConversation();                           // 16
    virtual void Virtual17();
    virtual void Virtual18();
    virtual void Serialize(FArchive& Ar);                               // 19
    virtual void Virtual20();
    virtual void Reset();                                               // 21
    virtual void Virtual22();
    virtual void SetState(int State);                                   // 23
    virtual void PlayEvent();                                           // 24
    virtual void Virtual25();
    virtual void NextEvent();                                           // 26
    virtual void Virtual27();
    virtual cConversationCast* CreateCast(cConversation* Conversation, int Flags);  // 28

    // Begins to play Conversation; 2 when it has to be tried again.
    int FUN_10a85c90(cConversation* Conversation);

    void Load(FArchive& Ar);
    void Save(FArchive& Ar);
    // Takes m_VolumeDuck off the four volumes, and gives them back.
    void DuckVolumes();
    void RestoreVolumes();

    enum { STATE_TakesCamera = 3 };     // shows the conversation through its own camera

    int m_State;                        // 0x04, 0 while nothing plays
    cConversation* m_Conversation;      // 0x08
    cConversation* Unknown0C;           // 0x0C
    int m_EventIndex;                   // 0x10
    bool m_Waiting;                     // 0x14: the next event has to wait
    bool m_StartPending;                // 0x15
    cConTriggerEvent* m_WaitingEvent;   // 0x18: the trigger script that is waited for
    cConversationCast* m_Cast;          // 0x1C
    cConCameraController* m_Camera;     // 0x20
    char* Unknown24;                    // 0x24
    UObject* Unknown28;                 // 0x28
    AActor* m_Speaker;                  // 0x2C
    int Unknown30;                      // 0x30, -1 for none
    bool Unknown34;                     // 0x34
    int Unknown38;                      // 0x38
    float m_SavedVolumes[4];            // 0x3C
    float m_VolumeDuck;                 // 0x4C
    int Unknown50;                      // 0x50
    bool Unknown54;                     // 0x54
    bool Unknown55;                     // 0x55
};

#endif // GAME_CONVERSATION_CCONVERSATIONPLAYER_H
