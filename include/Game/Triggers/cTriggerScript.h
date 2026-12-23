#ifndef GAME_TRIGGERS_CTRIGGERSCRIPT_H
#define GAME_TRIGGERS_CTRIGGERSCRIPT_H

#include "Core/VTable.h"
#include "Game/Core/cString.h"

class AActor;
class Class_10E4EAC8;
class Class_10F46D9C;
class cConversationStream;
class cTriggerScriptInstance;

// A script of conditions and actions, as objects and conversations hold it.
class cTriggerScript
{
public:
    virtual ~cTriggerScript();                              // 0
    virtual cTriggerScriptInstance* Instantiate(Class_10F46D9C* Manager, Class_10E4EAC8* Actor);    // 1
    UNKNOWN_VIRTUALS(2, 1);
    virtual void SetName(const cString& Name);              // 3
    UNKNOWN_VIRTUALS(4, 1);
    virtual const cString& GetName();                       // 5
    UNKNOWN_VIRTUALS(6, 10);
    virtual void SaveData(int Version, void* Stream);       // 16
    virtual void LoadData(int Version, void* Stream, Class_10F46D9C* Manager);  // 17
    virtual void Read(cConversationStream* Stream, Class_10F46D9C* Manager);    // 18
    virtual void Write(cConversationStream* Stream);        // 19
};

// A trigger script at work for one actor.
class cTriggerScriptInstance
{
public:
    virtual ~cTriggerScriptInstance();                      // 0
    virtual void Virtual1();                                // 1
    UNKNOWN_VIRTUALS(2, 1);
    virtual void Virtual3(int Message, void* Data);         // 3
    virtual void Run(Class_10F46D9C* Manager);              // 4
    UNKNOWN_VIRTUALS(5, 2);
    virtual int Virtual7();                                 // 7: flags
    virtual AActor* GetActor();                             // 8
    UNKNOWN_VIRTUALS(9, 1);
    virtual int Virtual10();                                // 10: the result of its conditions
};

#endif // GAME_TRIGGERS_CTRIGGERSCRIPT_H
