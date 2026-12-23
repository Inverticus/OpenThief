#ifndef GAME_AI_CCOMBATBASE_H
#define GAME_AI_CCOMBATBASE_H

#include "Game/AI/State.h"

// Fighting: it picks the tactics, which run on top of it.
class cCombatBase : public State
{
public:
    cCombatBase(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
    virtual void UpdateAim();           // at the target
    virtual void CheckTransitions();
    virtual void NotifyActivated(bool Resumed);
    virtual void Serialize(FArchive& Ar);
    virtual const FVector& GetLastKnownLocation(); // of the target
    virtual float GetTargetDistance();
    virtual bool HasLostTarget();
    virtual bool IsFacingTarget(float Tolerance); // 0 straight ahead, 1 behind the pawn
    virtual bool ShouldFlee();          // rolls for it when the pawn's health drops far enough

    float GetMinTauntDelay();
    float GetMaxTauntDelay();
    void UpdateTaunt();                 // calls something out when it is time to

    float m_NextTauntTime;              // 0x40
    int Unknown44;
    float m_TargetDistance;             // 0x48
    FVector m_LastKnownLocation;        // 0x4C
    bool m_LostTarget;                  // 0x58, it faces where the target was and does not see it
    float m_Health;                     // 0x5C, 0 to 1, when ShouldFlee last looked
    bool Unknown60;
    float m_Cloaking;                   // 0x64, the pawn's CombatCloaking
    cString m_CloakingShader;           // 0x68, its CombatCloakingShaderName
    float m_FleeingHealthPct;           // 0x6C, 0 for an AI that never flees
};

#endif // GAME_AI_CCOMBATBASE_H
