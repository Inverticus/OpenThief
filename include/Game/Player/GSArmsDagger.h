#ifndef GAME_PLAYER_GSARMSDAGGER_H
#define GAME_PLAYER_GSARMSDAGGER_H

#include "Game/Player/GState.h"

// Arms: the dagger or the blackjack is out.
class GSArmsDagger : public GState
{
public:
    GSArmsDagger();
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState();
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);

    unsigned char m_WeaponStance;       // 0x10, an eWeaponStance: of the weapon in hand
    char Unknown11[3];
    int Unknown14;                      // 0x14
};

#endif // GAME_PLAYER_GSARMSDAGGER_H
