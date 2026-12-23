#ifndef GAME_AI_CAIMANAGER_H
#define GAME_AI_CAIMANAGER_H

class AActor;

// Runs the controllers of all AIs, some of them each frame.
class cAIManager
{
public:
    virtual void Unknown00();
    virtual void Activate(int);         // once there are controllers
};

#endif // GAME_AI_CAIMANAGER_H
