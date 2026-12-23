#ifndef GAME_PLAYER_GSLEAN_H
#define GAME_PLAYER_GSLEAN_H

#include "Core/Core.h"
#include "Game/Player/GState.h"

// Leaning to one side: the body moves so that the foot on the other side stays where it is.
class GSLean : public GState
{
public:
    enum ESide { SIDE_Left = 0, SIDE_Right = 1 };

    GSLean();
    virtual int Update(AGarrett* Garrett);
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState();
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);

private:
    void PlayLeanMotion(AGarrett* Garrett);    // leans out
    void PlayLeanMidMotion(AGarrett* Garrett); // stays out
    void PlayLeanEndMotion(AGarrett* Garrett); // comes back
    FVector GetPlantedFootOffset(AGarrett* Garrett);

    bool m_Releasing;                   // 0x10, the key is up and the way back plays
    bool m_MotionEnded;                 // 0x11
    FVector m_Moved;                    // 0x14, how far the lean has moved the body
    FVector m_FootOffset;               // 0x20
    int m_Side;                         // 0x2C, an ESide
};

#endif // GAME_PLAYER_GSLEAN_H
