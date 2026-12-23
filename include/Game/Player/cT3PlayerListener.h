#ifndef GAME_PLAYER_CT3PLAYERLISTENER_H
#define GAME_PLAYER_CT3PLAYERLISTENER_H

#include "Core/Core.h"
#include "Game/Core/cMessageRouter.h"
#include "Game/Core/cString.h"
#include "Game/World/cActorValueKey.h"
#include "Game/Core/cNameKey.h"

class AGarrett;
class PlayerStateController;
class cNoteKey;

// The key of MSG_BodyStateChanged: the state that a cCharacterBody went to.
class cBodyStateKey : public cMessageKey
{
public:
    int m_State;                        // 0x04, a cCharacterBody::EBodyState
};

// The key of MSG_HealthStateChanged.
class cHealthStateKey : public cMessageKey
{
public:
    char Unknown04[4];
    int m_State;                        // 0x08, an eHealthState
};

// The key of MSG_FlagChanged: the global flag's name.
class cFlagKey : public cNameKey
{
};

// The key of MSG_HealthDamage, whose data is the damage (a float).
class cHealthDamageKey : public cMessageKey
{
public:
    UObject* m_Source;                  // 0x04, what did the damage
    int m_StimulusType;                 // 0x08, an eStimulusType
};

// The key of message 0x40, which lets Garrett act again.
class cActivateKey : public cMessageKey
{
public:
    bool m_ResetState;                  // 0x04
};

// What a message to spawn something for Garrett answers with.
struct cSpawnedActor
{
    int m_Count;                        // 0x00
    AActor* m_Actor;                    // 0x04, the last one
};

// The names that Garrett's animations and bones have.
extern const cString GBodyCarryAnimName;    // 0x10FF3824
extern const cString GCarryingArmBoneName;  // 0x10FF3828, the one a carried body hangs on
extern const cString GCarriedBodyBoneName;  // 0x10FF382C, the body's own
extern const cString GLeftFootBoneName;     // 0x10FF3830

// Hears the messages that concern Garrett and passes them on to his state controller.
class cT3PlayerListener : public cMessageListener
{
public:
    cT3PlayerListener(AGarrett* Garrett, PlayerStateController* Controller);

    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

private:
    void OnHealthStateChanged(UObject* Sender, cHealthStateKey* Key, void* Data);
    void OnFlagChanged(UObject* Sender, cFlagKey* Key, int* Value);
    void OnBodyStateChanged(UObject* Sender, cBodyStateKey* Key, void* Data);
    void OnNoteTrack(UObject* Sender, cNoteKey* Key, void* Data);
    void OnItemAcquired(UObject* Sender, cActorKey* Key, void* Data); // the sender is the item
    void OnItemRemoved(UObject* Sender, cActorKey* Key, void* Data);  // the sender is the item
    void OnActivatePlayer(UObject* Sender, cActivateKey* Key, void* Data);
    void OnLockPickStarted(UObject* Sender, cMessageKey* Key, void* Data); // the sender is the lock plate
    void OnFrobbed(UObject* Sender, cMessageKey* Key, void* Data);
    void OnHealthDamage(UObject* Sender, cHealthDamageKey* Key, float* Damage);

    void PlayHurtSound(cHealthDamageKey* Key, float* Damage);
    // Puts a new item of the class into Garrett's hands.
    void SpawnHeldItem(const cString& ClassName, cMessageKey* Key, cSpawnedActor* Spawned);

    // the notes of Garrett's animations
    void UseWeapon();
    void PickUpBody();
    void DropBody();
    void Backstab();
    void DropItem(UObject* Sender, cNoteKey* Key, void* Data);
    void OnFootstep(cNoteKey* Key, void* Data);

    void TakeFallDamage();

    AGarrett* m_Garrett;                // 0x04
    PlayerStateController* m_Controller; // 0x08
    float m_MinDamageSpeed;             // 0x0C, falling faster than this hurts; -1 until it is known
    float m_MaxDamageSpeed;             // 0x10
    bool Unknown14;
};

// The speed at which something hits the ground that falls from Height.
float GetFallSpeed(float Height, const FVector* Gravity);

#endif // GAME_PLAYER_CT3PLAYERLISTENER_H
