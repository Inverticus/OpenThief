#ifndef GAME_PLAYER_CPLAYERTURNER_H
#define GAME_PLAYER_CPLAYERTURNER_H

#include "Core/Core.h"
#include "Game/Player/cLookLimits.h"

class AGarrett;

// Turns Garrett's head by the look input, within the limits of the state he is in, and his body after it.
class cPlayerTurner
{
public:
    cPlayerTurner();
    virtual ~cPlayerTurner() {}

    void SetLimits(const cLookLimits& Limits);
    void TurnHead(AGarrett* Garrett);   // and his body once the head is at its limit
    void TurnHeadAndBody(AGarrett* Garrett, float Scale);
    void TurnHeadOnly(AGarrett* Garrett); // stops at the limit
    void ApplyLookInput(AGarrett* Garrett, float Scale); // turns the head by the look input
    // The side of the body the head is turned to, as the last turn left it.
    enum ESide { SIDE_Left, SIDE_Right, SIDE_None };
    int GetHeadSide();
    void SetLookSpring(bool LookSpring);
    // The angle between head and body. WentAround: the short way crosses the half turn.
    int GetAngleDelta(AGarrett* Garrett, bool* WentAround);
    FRotator GetHeadLimits(AGarrett* Garrett); // how far down it may look and turn; a yaw of -1 is no limit
    void ApplyLookSpring(AGarrett* Garrett, float Scale); // the pitch goes back when the input stops

    cLookLimits m_Limits;               // 0x04
    bool m_LookSpring;                  // 0x18, [T3Settings] Lookspring
    float m_LookSamples[4];             // 0x1C, the last pitch inputs, for their average
    int m_NextSample;                   // 0x2C
    int m_HeadSide;                     // 0x30, an ESide
};

cPlayerTurner* GetPlayerTurner();

// In third person: turns the look input so that Garrett's head follows the camera.
class cCameraFollower
{
public:
    cCameraFollower() {}

    void FollowCamera(AGarrett* Garrett);
};

cCameraFollower* GetCameraFollower();

#endif // GAME_PLAYER_CPLAYERTURNER_H
