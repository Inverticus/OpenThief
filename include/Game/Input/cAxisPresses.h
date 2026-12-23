#ifndef GAME_INPUT_CAXISPRESSES_H
#define GAME_INPUT_CAXISPRESSES_H

#include "Game/Input/InputActions.h"

// Remembers how hard each axis that works as a button (EInputAxis) was pressed.
class cAxisPresses
{
public:
    float TakePress(int Axis);          // 0 until the axis is let go, then its strength, once

    char Unknown00[4];
    int m_Count;                        // 0x04
    char Unknown08[4];
    struct cAxisPress** m_Presses;      // 0x0C
};

#endif // GAME_INPUT_CAXISPRESSES_H
