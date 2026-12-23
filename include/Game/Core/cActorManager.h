#ifndef GAME_CORE_CACTORMANAGER_H
#define GAME_CORE_CACTORMANAGER_H

#include "Core/VTable.h"
#include "Game/Core/cMessageRouter.h"

class AActor;
class UObject;
class cActorManager;
class cIntArray;

// One actor in the care of one manager. All managers keep their entries in the same table, by actor.
class cManagedActor
{
public:
    virtual ~cManagedActor() {}

    AActor* m_Actor;                    // 0x04
    cActorManager* m_Manager;           // 0x08
    void* m_Data;                       // 0x0C, the manager's own data for this actor
    bool m_TickInFirstPass;             // 0x10
    bool m_TickInSecondPass;            // 0x11
};

// A place in the table of managed actors.
struct cManagedActorIterator
{
    struct cNode
    {
        cNode* m_Next;
        cNode* m_Previous;
        AActor* m_Actor;
        cManagedActor* m_Entry;
    };

    cNode* m_Node;
};

// Every manager's entries, by actor: an actor has one for each manager that looks after it.
class cManagedActorTable
{
public:
    cManagedActorIterator Find(AActor* const& Actor);              // the actor's first entry, or the end
    // Hands back, in Next, the entry behind the one it takes out.
    cManagedActorIterator* Erase(cManagedActorIterator* Next, cManagedActorIterator::cNode* Where);

    char Unknown00[0x1C];
    cManagedActorIterator::cNode* m_End;    // 0x1C, where the list of entries starts and ends
};

extern cManagedActorTable GManagedActors;   // 0x10F3A068
extern cManagedActor* GTickedEntry;         // 0x10F3A064, the one being ticked
extern bool GTickedEntryRemoved;            // 0x10F3A060, remove it when its tick is over

// A system that looks after the actors with some property: those that burn, that have a lifetime, that
// make a sound. It adds an actor when it gets the property and is then ticked for each of them.
class cActorManager : public cMessageListener
{
public:
    cActorManager();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual ~cActorManager();
    virtual UObject* GetUserLink(AActor* Actor);    // whom the actor is linked to as its user
    virtual void SetUserLink(AActor* Actor, AActor* User);
    virtual void RemoveLinks(int LinkType, AActor* Actor);
    virtual void Add(AActor* Actor, void* Data, int TickInFirstPass, int TickInSecondPass);
    virtual bool Contains(AActor* Actor);
    virtual void Remove(AActor* Actor);
    virtual void OnPropertyChanged(UObject* Sender, cMessageKey* Key, void* Data);
    virtual void CollectEntries(cIntArray* Out); // the address of each m_Actor in the table, m_Entry follows it
    virtual cManagedActor* GetEntry(AActor* Actor);
    virtual void* GetData(AActor* Actor);
    virtual int TickEntry(AActor* Actor, void* Data, float DeltaTime, int SecondPass);
    virtual int Tick(AActor* Actor, void* Data, float DeltaTime);   // nonzero: done with the actor
    virtual cManagedActorIterator Find(AActor* Actor);

    void AddRef();  // keeps the shared table alive
};

void NotifyActorDestroyed(AActor* Actor);   // every manager drops it
void TickManagedActor(AActor* Actor, float DeltaTime, bool SecondPass); // by each manager that looks after it
void TickManagedActorFirstPass(AActor* Actor, float DeltaTime);
void TickManagedActorSecondPass(AActor* Actor, float DeltaTime);

#endif // GAME_CORE_CACTORMANAGER_H
