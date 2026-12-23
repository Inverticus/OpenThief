#ifndef GAME_AI_CAIMANAGER_H
#define GAME_AI_CAIMANAGER_H

#include "Core/VTable.h"
#include "Game/Core/cIntArray.h"

class AActor;
class AController;

// Runs the controllers of all AIs, some of them each frame.
class cAIManager
{
public:
    virtual ~cAIManager();
    virtual void Activate(int);         // once there are controllers
    UNKNOWN_VIRTUALS(2, 4);
    virtual bool FUN_10c0b040();        // whether an AI may inform an ally now
    virtual void Virtual7();            // called before a trace
    UNKNOWN_VIRTUALS(8, 3);
    virtual bool Virtual11();           // whether pathfinding may run now
    virtual void Virtual12();           // starts timing it
    virtual float Virtual13();          // the time it took since

    cPtrArray<AController>* GetControllers();
};

#endif // GAME_AI_CAIMANAGER_H
