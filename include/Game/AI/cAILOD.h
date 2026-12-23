#ifndef GAME_AI_CAILOD_H
#define GAME_AI_CAILOD_H

#include "Core/Core.h"
#include "Game/AI/AIEnums.h"

class PawnWrapper;

// How much of an AI runs: eAILODLevel. The property MinAILODLevel limits it.
class cAILOD
{
public:
    cAILOD(PawnWrapper* Pawn);

    virtual void Serialize(FArchive& Ar);

    void Update();                      // chooses the level by the distance to the player

    // False when the level had to be raised, or the AI is off.
    bool SetLevel(int Level, bool TurnOff);
    int GetLevel();
    bool IsAtLeastBasic();
    bool IsAtLeastMinimal();
    bool IsOff();
    int IsReduced();                    // on, but not running
    int IsRunningOrBasic();
    bool IsOn();
    bool IsAtMostBasic();
    bool FUN_10bb7600();                // the same as IsAtLeastBasic
    bool FUN_10bb7610();                // the same as IsRunning
    bool IsRunningOrBusy();             // or on, and in another state than the idle one
    bool IsRunning();

    int m_Level;                        // 0x04
    float m_PlayerDistance;             // 0x08
    PawnWrapper* m_Pawn;                // 0x0C
};

#endif // GAME_AI_CAILOD_H
