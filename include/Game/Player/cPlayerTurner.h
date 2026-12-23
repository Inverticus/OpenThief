#ifndef GAME_PLAYER_CPLAYERTURNER_H
#define GAME_PLAYER_CPLAYERTURNER_H

class AGarrett;
class cLookLimits;

// Turns Garrett's head by the look input, within the limits of the state he is in, and his body after it.
class cPlayerTurner
{
public:
    void SetLimits(const cLookLimits& Limits);
    void TurnHead(AGarrett* Garrett);   // and his body once the head is at its limit
    void TurnHeadAndBody(AGarrett* Garrett, float Scale);
    void TurnHeadOnly(AGarrett* Garrett); // stops at the limit
    void ApplyLookInput(AGarrett* Garrett, float Scale); // turns the head by the look input
    // The side of the body the head is turned to, as the last turn left it.
    enum ESide { SIDE_Left, SIDE_Right, SIDE_None };
    int GetHeadSide();
};

cPlayerTurner* GetPlayerTurner();

// In third person: turns the look input so that Garrett's head follows the camera.
class cCameraFollower
{
public:
    void FollowCamera(AGarrett* Garrett);
};

cCameraFollower* GetCameraFollower();

#endif // GAME_PLAYER_CPLAYERTURNER_H
