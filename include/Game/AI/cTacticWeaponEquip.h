#ifndef GAME_AI_CTACTICWEAPONEQUIP_H
#define GAME_AI_CTACTICWEAPONEQUIP_H

#include "Game/AI/State.h"

// Drawing a weapon.
class cTacticWeaponEquip : public State
{
public:
    cTacticWeaponEquip(cAIBrain* Brain, cAIStateFactory* Factory, int Weapon, bool Unknown8, bool UnknownC);

    virtual void Update();
    virtual EStateType GetType();

    char Unknown40[0x24];
};

#endif // GAME_AI_CTACTICWEAPONEQUIP_H
