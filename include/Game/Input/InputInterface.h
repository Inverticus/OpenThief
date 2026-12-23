#ifndef GAME_INPUT_INPUTINTERFACE_H
#define GAME_INPUT_INPUTINTERFACE_H

// The player's input device, whichever it is.
class InputInterface
{
public:
    float GetAxis(int Axis);
};

InputInterface* GetInputInterface();

#endif // GAME_INPUT_INPUTINTERFACE_H
