#ifndef GAME_RENDERING_CSWOOSHMANAGER_H
#define GAME_RENDERING_CSWOOSHMANAGER_H

#include "Game/Core/cActorManager.h"
#include "Game/Core/cStlAllocator.h"
#include "Game/Rendering/cSwoosh.h"

#include <hash_map>

// Gives a swoosh to each object that the player fires and that has one linked to it. It is there as long
// as the object flies and then fades.
class cSwooshManager
{
public:
    virtual ~cSwooshManager() {}
    virtual void Update(float DeltaTime) = 0;   // the swooshes whose object is gone
    virtual void RegisterMessages() = 0;
    virtual void UnregisterMessages() = 0;
    virtual void AddSwoosh(AActor* Actor, const cSwooshParameters& Parameters) = 0;
    virtual void RemoveSwooshes(AActor* Actor) = 0;
};

// How the game's hash maps treat a pointer.
struct cActorHash
{
    enum { bucket_size = 4, min_buckets = 8 };
    size_t operator()(AActor* const& Actor) const { return (size_t)Actor >> 8; }
    bool operator()(AActor* const& A, AActor* const& B) const { return A < B; }
};

typedef stdext::hash_multimap<AActor*, cSwoosh*, cActorHash, cStlAllocator<std::pair<AActor* const, cSwoosh*> > >
    cSwooshMap;

class cActorSwooshManager : public cActorManager, public cSwooshManager
{
public:
    cActorSwooshManager();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual ~cActorSwooshManager();
    virtual int Tick(AActor* Actor, void* Data, float DeltaTime);

    virtual void Update(float DeltaTime);
    virtual void RegisterMessages();
    virtual void UnregisterMessages();
    virtual void AddSwoosh(AActor* Actor, const cSwooshParameters& Parameters);
    virtual void RemoveSwooshes(AActor* Actor);

    bool AddLinkedSwooshes(AActor* Actor);
    void DeleteFadingSwoosh(int Index);

    cSwooshMap m_Swooshes;              // 0x08
    cPtrArray<cSwoosh> m_FadingSwooshes; // 0x48, of objects that are gone
    cArray<cSwooshPoint> m_LastPoints;  // 0x54, of the bones of the swoosh that Tick looks at
    cArray<cSwooshPoint> m_NewPoints;   // 0x60
};

cSwooshManager* CreateSwooshManager();
cSwooshManager* GetSwooshManager();

extern cSwooshManager* GSwooshManager;  // 0x10F3A018

#endif // GAME_RENDERING_CSWOOSHMANAGER_H
