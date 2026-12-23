#ifndef GAME_INPUT_CCOMMANDPRESSES_H
#define GAME_INPUT_CCOMMANDPRESSES_H

#include "Game/Input/InputInterface.h"

// Listens to every command (EInputCommand) and remembers the ones that were pressed until somebody has
// taken them.
class cCommandPresses : public cInputListener
{
public:
    virtual bool OnCommand(int Command, int Action, UViewport* Viewport);
    virtual bool IsPressed(int Command);
    virtual void Clear(int Command);
    virtual bool TakePress(int Command); // IsPressed, then Clear

    float m_Presses[COMMAND_Count];     // 0x04
    char Unknown10C[0x108];
};

cCommandPresses* GetCommandPresses();

#endif // GAME_INPUT_CCOMMANDPRESSES_H
