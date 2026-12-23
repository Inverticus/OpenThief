#ifndef GAME_PLAYER_GSARMSWEAPONDRAW_H
#define GAME_PLAYER_GSARMSWEAPONDRAW_H

#include "Game/Player/GState.h"

// Arms: drawing a weapon.
class GSArmsWeaponDraw : public GState
{
public:
    GSArmsWeaponDraw();
    virtual void OnEnter(AGarrett* Garrett);
    virtual int GetState();
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);

private:
    void FUN_10b4c840(AGarrett* Garrett);

    int m_NextState;                    // 0x10, an EPlayerState: PSTATE_None until the weapon is out
};

#endif // GAME_PLAYER_GSARMSWEAPONDRAW_H
