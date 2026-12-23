#ifndef GAME_PLAYER_GSMANTLE_H
#define GAME_PLAYER_GSMANTLE_H

#include "Core/Core.h"
#include "Game/Player/GState.h"

// Pulls himself up over an edge.
class GSMantle : public GState
{
public:
    GSMantle();
    virtual int Update(AGarrett* Garrett);
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_Mantle; }
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);

private:
    bool Unknown10;                     // 0x10
    bool Unknown11;                     // 0x11
    FVector m_StartLocation;            // 0x14, where he was when he began
    int Unknown20;                      // 0x20
    int Unknown24;                      // 0x24
    float m_MaxZ;                       // 0x28, [Physics] MaxZValForMantle; -1 until it is read
};

#endif // GAME_PLAYER_GSMANTLE_H
