#ifndef GAME_PLAYER_GSARMSTHROWANDDROP_H
#define GAME_PLAYER_GSARMSTHROWANDDROP_H

#include "Game/Player/GState.h"

// Arms: throwing what he holds, or dropping it when the throw would be too weak.
class GSArmsThrowAndDrop : public GState
{
public:
    GSArmsThrowAndDrop();
    virtual void OnEnter(AGarrett* Garrett);
    virtual int GetState();
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);

private:
    bool m_AnimationEnded;              // 0x10
    bool Unknown11;
};

#endif // GAME_PLAYER_GSARMSTHROWANDDROP_H
