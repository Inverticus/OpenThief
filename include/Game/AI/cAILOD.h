#ifndef GAME_AI_CAILOD_H
#define GAME_AI_CAILOD_H

#include "Core/Core.h"
#include "Core/VTable.h"
#include "Game/AI/AIEnums.h"

class PawnWrapper;

// How much of an AI runs: eAILODLevel. The property MinAILODLevel limits it.
class cAILOD
{
public:
    UNKNOWN_VIRTUALS(0, 1);

    // False when the level had to be raised, or the AI is off.
    bool SetLevel(int Level, bool TurnOff);
    int GetLevel();
    bool IsAtLeastBasic();
    bool IsAtLeastMinimal();
    bool IsOff();
    bool IsOn();
    bool IsRunning();

    int m_Level;                        // 0x04
    int Unknown08;
    PawnWrapper* m_Pawn;                // 0x0C
};

#endif // GAME_AI_CAILOD_H
