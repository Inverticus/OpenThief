#ifndef GAME_PLAYER_CT3PLAYERLISTENER_H
#define GAME_PLAYER_CT3PLAYERLISTENER_H

#include "Core/Core.h"
#include "Game/Core/cMessageRouter.h"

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
    enum { HEALTH_Dead = 1 };

    char Unknown04[4];
    int m_State;                        // 0x08
};

// The key of MSG_FlagChanged: the global flag's name.
class cFlagKey : public cMessageKey
{
public:
    FName m_Name;                       // 0x04
};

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
