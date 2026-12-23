#ifndef GAME_PLAYER_GSARMSBOWDRAW_H
#define GAME_PLAYER_GSARMSBOWDRAW_H

#include "Game/Player/GState.h"

// Arms: drawing the bow.
class GSArmsBowDraw : public GState
{
public:
    GSArmsBowDraw();
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_ArmsBowDraw; }
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);

    char Unknown10[0x30];
};

#endif // GAME_PLAYER_GSARMSBOWDRAW_H
