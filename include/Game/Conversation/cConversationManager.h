#ifndef GAME_CONVERSATION_CCONVERSATIONMANAGER_H
#define GAME_CONVERSATION_CCONVERSATIONMANAGER_H

#include "Game/Conversation/cConversation.h"
#include "Game/Core/cArray.h"
#include "Game/Core/cMessageRouter.h"
#include "Game/Core/cObjectArray.h"
#include "Game/Core/cStringArray.h"

class FArchive;
class cFlagElementGroup;
class cFlagElementLogic;

// A list of texts that is looked up by its key.
struct cKeyedStrings
{
    int m_Key;                          // 0x00
    cStringArray m_Strings;             // 0x04
};

// What the manager offers to the rest of the game.
class cConversationManagerBase
{
public:
    virtual cConversation* CreateConversation();
    virtual cConversation* CreateConversationWithKey(int Key);
    virtual cFlagElementGroup* CreateFlagGroup(int Operator);
    virtual cFlagElementLogic* CreateFlagElement(const cString& Name, int Value);
    UNKNOWN_VIRTUALS(4, 2);
    virtual void Clear();
    virtual int LoadText(const cString& Path);  // every conversation's lines
    virtual int SaveText(const cString& Path);
    virtual void SaveFiles(const cString& Directory);   // one per name in m_Names
    UNKNOWN_VIRTUALS(10, 4);
    virtual int FUN_10a14e10(const cString& Directory, const cString& Name); // writes Name.con
    virtual void FUN_10a13f80(const cString& Path);    // cConversationLoader hands it a file
    virtual int AddConversation(cConversation* Conversation);
    virtual void Virtual17();
    virtual int AttachOwner(AActor* Actor);     // to every conversation that is its own
    virtual int DetachActor(AActor* Actor);     // from all conversations
    virtual int AttachOwnerTo(AActor* Actor, const cString& Name);
    virtual int DetachActorFrom(AActor* Actor, const cString& Name);
    virtual cConversation* FindByName(const cString& Name);
    virtual cConversation* FindByKey(int Key);
    virtual cKeyedStrings* FindStringsByKey(int Key);
    virtual void FUN_10a14d90(int Param, cStringArray* Names);
    UNKNOWN_VIRTUALS(26, 2);
    virtual void QueueByName(const cString& Name);     // by conversation name
    virtual void SerializeObjects(FArchive& Ar);        // of every conversation
    virtual void Serialize(FArchive& Ar);
    virtual void Virtual31();
    virtual void FinishLoad();
    virtual ~cConversationManagerBase();
};

// Holds the conversations of the map. Loading a saved game only keeps their data: FinishLoad reads it
// when the objects it refers to exist.
class cConversationManager : public cConversationManagerBase, public cMessageListener
{
public:
    cConversationManager();
    virtual ~cConversationManager();

    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual cConversation* CreateConversation();
    virtual cConversation* CreateConversationWithKey(int Key);
    virtual cFlagElementGroup* CreateFlagGroup(int Operator);
    virtual cFlagElementLogic* CreateFlagElement(const cString& Name, int Value);
    virtual void Clear();
    virtual int LoadText(const cString& Path);
    virtual int SaveText(const cString& Path);
    virtual void SaveFiles(const cString& Directory);
    virtual int AttachOwner(AActor* Actor);
    virtual int DetachActor(AActor* Actor);
    virtual cConversation* FindByKey(int Key);
    virtual cKeyedStrings* FindStringsByKey(int Key);
    virtual void QueueByName(const cString& Name);
    virtual void SerializeObjects(FArchive& Ar);
    virtual int AddConversation(cConversation* Conversation);
    virtual int AttachOwnerTo(AActor* Actor, const cString& Name);
    virtual int DetachActorFrom(AActor* Actor, const cString& Name);
    virtual cConversation* FindByName(const cString& Name);
    // The names of the conversations whose FUN_10a80c80 accepts Param.
    virtual void FUN_10a14d90(int Param, cStringArray* Names);
    virtual void FinishLoad();

    // Fills in the pointers to conversations that were loaded as keys.
    void ResolvePending();
    // Whether two conversations have this key.
    bool HasDuplicateKey(int Key);
    // A key below the number of conversations that none of them has, or -1.
    int FindFreeKey();

    // A pointer to fill in with the conversation of that key.
    struct cPendingConversation
    {
        cConversation** m_Target;       // 0x00
        int m_Key;                      // 0x04
    };

    cPtrArray<cConversation> m_Conversations; // 0x08
    cStringArray m_Names;               // 0x14
    cObjectArray<cKeyedStrings> m_KeyedStrings; // 0x20
    bool m_LoadPending;                 // 0x2C
    char* m_PendingData;                // 0x30: Serialize's data
    int m_PendingSize;                  // 0x34
    int m_PendingVersion;               // 0x38
    cArray<cPendingConversation> m_PendingConversations; // 0x3C
};

// The manager that the game engine makes when it starts.
cConversationManager* CreateConversationManager();
void DestroyConversationManager(cConversationManager* Manager);
extern cConversationManager* GConversationManager;    // 0x10F352D8

#endif // GAME_CONVERSATION_CCONVERSATIONMANAGER_H
