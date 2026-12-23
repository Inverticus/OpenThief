#ifndef GAME_WORLD_CLOCKSYSTEM_H
#define GAME_WORLD_CLOCKSYSTEM_H

#include "Engine/EngineClasses.h"
#include "Game/Core/cIntArray.h"
#include "Game/World/FLPInfo.h"

// Locks: doors and chests with keys, and lock plates, which can be picked. What is attached to a locked
// object as its lock plate gets a lock-pick object, which holds the tumblers.
class cLockSystem
{
public:
    // Plate, or the lock itself, was frobbed. Opens Lock with one of the keys, or locks it again when it
    // stands closed. False when it stays locked: the player then starts to pick it, or it only rattles.
    bool TryOpen(UObject* Plate, AActor* Lock, cPtrArray<AActor>* Keys, bool CanPick);
    bool TryOpenAtNearestPlate(AActor* Lock, cPtrArray<AActor>* Keys);

    void Lock(AActor* Lock);
    void Unlock(AActor* Lock);
    int CanLockpick(AActor* Lock);

    bool FitsAnyKey(AActor* Lock, cPtrArray<AActor>* Keys);
    int FitsKeyOfClass(AActor* Lock, UClass* KeyClass);
    int FitsKey(AActor* Lock, AActor* Key);

    // The tumblers of a lock.
    void GetLockPickInfo(AActor* Lock, FLPInfo* Info);
    void SetNextTumbler(AActor* Lock);
    void ResetTumblers(AActor* Lock);
    bool IsLastTumbler(AActor* Lock);

    AActor* GetPlateOwner(AActor* Plate); // the door or chest a lock plate is attached to
    AActor* GetNearestPlate(AActor* Lock); // to the player

private:
    void CreateLockPick(AActor* Lock);  // unless it has one
    AActor* GetLockPick(AActor* Lock);
    FString GetKeyOpenString(AActor* Key);
    FString GetLockGroup(AActor* Lock);
    FString GetMasterLockGroup(AActor* Key);
};

#endif // GAME_WORLD_CLOCKSYSTEM_H
