#ifndef GAME_PLAYER_GSARMSPREPAREFATAL_H
#define GAME_PLAYER_GSARMSPREPAREFATAL_H

#include "Game/Player/GState.h"

// Arms: about to deal a fatal blow.
class GSArmsPrepareFatal : public GState
{
public:
    GSArmsPrepareFatal();
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState();
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);

private:
    void CancelStrike(AGarrett* Garrett); // lets the victim go and brings the weapon back

    unsigned char m_WeaponStance;       // 0x10, an eWeaponStance: of the weapon in hand
    bool m_Cancelled;                   // 0x11
    char Unknown12[2];
};

#endif // GAME_PLAYER_GSARMSPREPAREFATAL_H
