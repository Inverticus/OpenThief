#ifndef GAME_AI_DEATHSTATE_H
#define GAME_AI_DEATHSTATE_H

#include "Game/AI/State.h"

// What the dead and the knocked out share: the body falls, takes the hit that felled it, and then
// lies there with its AI switched off.
class DeathState : public State
{
public:
    DeathState(cAIBrain* Brain, cAIStateFactory* Factory, int FallMotion, AActor* Killer, cHitInfo* Hit,
        bool Unknown49);

    virtual void Unknown00();
    virtual void Unknown04();           // deals the hit once the fall has started
    virtual void Update();
    virtual void UnknownVirtual14aaa(); // slot 14: returns false here
    virtual void UnknownVirtual14aab(); // slot 15: returns false here
    virtual void UnknownVirtual14aba(); // slot 16: returns false here
    virtual void UnknownVirtual14abb(); // slot 17: returns false here
    virtual void UnknownVirtual14bb();  // slot 19: returns false here
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType, float Damage);
    virtual void Unknown64();
    virtual int Say(const cString& Speech, bool Unknown);
    virtual void NotifyFrobbed(AActor* Other);
    virtual void NotifyActorDestroyed(AActor* Actor);
    virtual bool CanBeTakenDownBy(cHitInfo* Hit);
    virtual bool IsKilledByBackstab(cHitInfo* Hit);
    virtual bool CanReprimand();
    virtual void Serialize(FArchive& Ar);
    virtual void SuspendAI();           // stops moving and switches the AI off
    virtual void ResumeAI();
    virtual bool CanSuspendAI();

    void FUN_10bced10();                // deals the hit
    void FUN_10bcf680();                // lets the body go limp
    void FUN_10bcfbd0();                // starts the fall

    AActor* m_Killer;                   // 0x40
    int Unknown44;
    bool m_HitPending;                  // 0x48
    bool Unknown49;
    bool m_Collapsed;                   // 0x4A
    bool m_Started;                     // 0x4B  the fall began
    int m_FallMotion;                   // 0x4C
    cHitInfo* m_Hit;                    // 0x50  a copy of the hit, or 0
};

#endif // GAME_AI_DEATHSTATE_H
