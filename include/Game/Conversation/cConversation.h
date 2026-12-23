#ifndef GAME_CONVERSATION_CCONVERSATION_H
#define GAME_CONVERSATION_CCONVERSATION_H

#include <stdio.h>

#include "Core/Core.h"
#include "Core/VTable.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cStringArray.h"

class AActor;
class cConEvent;
class cConversationManager;
class cFlagElement;
class cFlagElementGroup;

// One conversation: a list of events that plays between its owner and the other actors in it.
class cConversation
{
public:
    enum EFlag
    {
        FLAG_PlaysOnce = 0x2,
        FLAG_AnyName = 0x80             // MatchesName is true for every name
    };

    cConversation(cConversationManager* Manager);
    virtual ~cConversation();
    UNKNOWN_VIRTUALS(1, 1);
    virtual void AddConEvent(cConEvent* Event);
    virtual void InsertConEvent(cConEvent* Before, cConEvent* Event);   // Before 0: at the end
    UNKNOWN_VIRTUALS(4, 1);
    // Whether it may start now: not paused, not used up, and its condition holds.
    virtual int CanStart(int SkipOwnerCheck);
    virtual int MayPlayAgain();
    // Whether Name is one of its names or in one of the name lists it holds keys of.
    virtual bool MatchesName(const cString& Name);
    virtual int HasPlayed();
    virtual int FUN_10a80c40();
    virtual int FUN_10a81fc0();         // one of its flags
    virtual bool Virtual11();
    UNKNOWN_VIRTUALS(12, 3);
    virtual cString& GetName();
    virtual cString& GetOwnerName();    // the class name of the actor that owns it
    UNKNOWN_VIRTUALS(17, 1);
    virtual int GetEventCount();
    virtual cConEvent* GetConEvent(int Index);
    virtual int GetKey();
    virtual void Virtual21();
    virtual int GetFlags();
    virtual int IndexOfConEvent(cConEvent* Event);  // or -1
    UNKNOWN_VIRTUALS(24, 1);
    // The class names its lines use.
    virtual void GetSpeakersAndListeners(cStringArray& Names);
    virtual void GetSpeakers(cStringArray& Names);
    UNKNOWN_VIRTUALS(27, 1);
    virtual cConEvent* FindGoalEvent(FName Goal);   // the cConAddGoalEvent that gives the goal, or 0
    virtual bool AttachOwner(AActor* Actor);    // when it has none and the class name is right
    virtual bool DetachOwner(AActor* Actor);    // and with it everybody else
    UNKNOWN_VIRTUALS(31, 3);
    virtual bool DetachActor(AActor* Actor);
    virtual void Virtual35();
    // Deletes Child from Parent or from a group below it; a 0 Parent is the whole condition.
    virtual void DeleteChild(cFlagElementGroup* Parent, cFlagElement* Child);
    virtual int FUN_10a80c80(int Param);
    virtual void Virtual38();
    virtual void RenameClass(const cString& Old, const cString& New);   // in every line

    // The text file format. Version is the file's.
    bool ReadLines(FILE* File, int Version);
    bool WriteLines(FILE* File, int Version);
    void SerializeObjects(FArchive& Ar); // of every event
    void StoreGameTime();               // as the time it was last played
    void SetKey(int Key);

    cPtrArray<cConEvent> m_Events;      // 0x04
    cFlagElementGroup* m_Condition;     // 0x10
    AActor* m_Owner;                    // 0x14
    cPtrArray<AActor> m_Actors;         // 0x18: the others
    cConversationManager* m_Manager;    // 0x24
    int m_Key;                          // 0x28
    cString m_Name;                     // 0x2C
    cString Unknown30;                  // 0x30
    cString m_Subject;                  // 0x34
    cString m_OwnerName;                // 0x38
    cString Unknown3C;                  // 0x3C
    int m_Flags;                        // 0x40, of EFlag
    int Unknown44;                      // 0x44
    int Unknown48;                      // 0x48
    bool Unknown4C;                     // 0x4C
    int Unknown50;                      // 0x50
    float m_PlayedTime;                 // 0x54, -1 until it is played
    float m_RadialBarkDelayTime;        // 0x58
    cStringArray m_Names;               // 0x5C
    cIntArray m_NameListKeys;           // 0x68, of the manager's lists of names
};

#endif // GAME_CONVERSATION_CCONVERSATION_H
