#ifndef GAME_PLAYER_CDOORLISTENER_H
#define GAME_PLAYER_CDOORLISTENER_H

#include "Core/Core.h"

class AActor;
class AGarrett;

// Lets Garrett hear through a closed door while he leans against it.
class cDoorListener
{
public:
    cDoorListener();
    virtual ~cDoorListener();

    void StartListening(AGarrett* Garrett);
    void StopListening();

    AActor* m_Door;                     // 0x04, 0 while he listens at none
    int Unknown08;
    int Unknown0C;
    int Unknown10;
    int Unknown14;
    bool Unknown18;
};

#endif // GAME_PLAYER_CDOORLISTENER_H
