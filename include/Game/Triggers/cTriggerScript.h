#ifndef GAME_TRIGGERS_CTRIGGERSCRIPT_H
#define GAME_TRIGGERS_CTRIGGERSCRIPT_H

#include "Core/VTable.h"
#include "Game/Core/cString.h"

class AActor;
class Class_10E4EAC8;
class cTriggerSystem;
class cConversationStream;
class cTriggerCondition;
class cTriggerParameters;
class cTriggerScriptInstance;

// A script of conditions and actions, as objects and conversations hold it.
class cTriggerScript
{
public:
    virtual ~cTriggerScript();                              // 0
    virtual cTriggerScriptInstance* Instantiate(cTriggerSystem* Manager, Class_10E4EAC8* Actor);    // 1
    UNKNOWN_VIRTUALS(2, 1);
    virtual void SetName(const cString& Name);              // 3
    UNKNOWN_VIRTUALS(4, 1);
    virtual const cString& GetName();                       // 5
    UNKNOWN_VIRTUALS(6, 10);
    virtual void SaveData(int Version, void* Stream);       // 16
    virtual void LoadData(int Version, void* Stream, cTriggerSystem* Manager);  // 17
    virtual void Read(cConversationStream* Stream, cTriggerSystem* Manager);    // 18
    virtual void Write(cConversationStream* Stream);        // 19
};

enum ETriggerScriptFlags
{
    TRIGGERSCRIPT_Finished = 1,         // did its last action
    TRIGGERSCRIPT_Started = 2           // its conditions were met
};

// A trigger script at work for one actor.
class cTriggerScriptInstance
{
public:
    virtual ~cTriggerScriptInstance();                      // 0
    virtual void Reset();                                   // 1: ready to run again
    UNKNOWN_VIRTUALS(2, 1);
    // Runs it if the message, with what it brought, meets all conditions; then returns 1.
    virtual int RunIfMet(int Message, cTriggerParameters* Brought); // 3
    virtual void Run(cTriggerSystem* Manager);              // 4
    UNKNOWN_VIRTUALS(5, 2);
    virtual int GetFlags();                                 // 7: ETriggerScriptFlags
    virtual AActor* GetActor();                             // 8
    UNKNOWN_VIRTUALS(9, 1);
    virtual int HasStarted();                               // 10: 1 when its conditions were met
    UNKNOWN_VIRTUALS(11, 8);
    virtual int GetConditionCount();                        // 19
    virtual cTriggerCondition* GetCondition(int Index);     // 20
};

#endif // GAME_TRIGGERS_CTRIGGERSCRIPT_H
