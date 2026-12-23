#ifndef GAME_PLAYER_T3PLAYERCONTROLLEREXTRA_H
#define GAME_PLAYER_T3PLAYERCONTROLLEREXTRA_H

#include "T3Player/T3PlayerClasses.h"

class PlayerStateController;
class cPlayerAnimator;
class cT3PlayerListener;

// What makes Garrett move and act.
struct cPlayerParts
{
    cPlayerAnimator* m_Animator;
    PlayerStateController* m_StateController; // 0x04
    cT3PlayerListener* m_Listener;      // 0x08
};

// AT3PlayerController's member behind its fields: 0 until the parts are made.
class cPlayerPartsHolder
{
public:
    PlayerStateController* GetStateController();

    cPlayerParts* m_Parts;
};

// AT3PlayerController's members that the script class does not declare.
class AT3PlayerControllerExtra : public AT3PlayerController
{
public:
    PlayerStateController* GetStateController() { return ((cPlayerPartsHolder*)&pad0)->GetStateController(); }

    // Lets him act or takes it away; ResetState puts his state controller back to standing.
    void SetActive(bool Active, bool ResetState);

    // Garrett's part of a saved game: the state of his body and arms.
    void SerializePlayer(FArchive& Ar, AGarrett* Garrett);

    void Resurrect();                   // restores the health and state of a dead Garrett
};

inline AT3PlayerControllerExtra* Extra(AT3PlayerController* Controller)
{
    return (AT3PlayerControllerExtra*)Controller;
}

#endif // GAME_PLAYER_T3PLAYERCONTROLLEREXTRA_H
