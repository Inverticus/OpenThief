#ifndef GAME_AI_CTACTICWEAPONEQUIP_H
#define GAME_AI_CTACTICWEAPONEQUIP_H

#include "Game/AI/State.h"

// Drawing the weapon that suits the distance to the enemy. One in hand goes away first.
class cTacticWeaponEquip : public State
{
public:
    cTacticWeaponEquip(cAIBrain* Brain, cAIStateFactory* Factory, float Distance, bool Unknown8, bool FacesThreat);

    virtual void Update();
    virtual EStateType GetType();
    virtual void CheckTransitions();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void NotifyAnimNote(const cString* Name, const cString* First, const cString* Second, int Unknown);
    virtual void NotifyActorDestroyed(AActor* Actor);
    virtual void Serialize(FArchive& Ar);

    // Of the AI's combat model.
    bool IsWeaponSwitchRangeDisabled();
    bool HasWeaponSelectionPenalty();   // the weapon in hand is not the first choice

    float m_Distance;                   // 0x40, to the enemy
    bool m_FacesThreat;                 // 0x44, it turns to the enemy meanwhile
    bool Unknown45;
    AActor* m_Weapon;                   // 0x48, what it draws
    AActor* m_NextWeapon;               // 0x4C, what it draws once its hand is empty
    bool Unknown50;                     // for the pawn's SetHeldItem
    bool m_IsAttacking;                 // 0x51, the weapon hits while it is drawn
    FVector m_WeaponPosition;           // 0x54, in the last update of that attack
    int Unknown60;
};

#endif // GAME_AI_CTACTICWEAPONEQUIP_H
