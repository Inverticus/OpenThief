#ifndef GAME_PLAYER_GSARMSFATAL_H
#define GAME_PLAYER_GSARMSFATAL_H

#include "Game/Player/GState.h"

// Arms: a fatal blow.
class GSArmsFatal : public GState
{
public:
    GSArmsFatal();
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState();
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);

private:
    void FUN_10b4da00(AGarrett* Garrett);

    unsigned char m_WeaponStance;       // 0x10, an EWeaponStance: of the weapon in hand
    bool Unknown11;
    char Unknown12[2];
};

#endif // GAME_PLAYER_GSARMSFATAL_H
