#ifndef GAME_WORLD_CDIFFICULTY_H
#define GAME_WORLD_CDIFFICULTY_H

#include "Game/Core/cMessageRouter.h"

class ADifficultyInfo;
struct FDifficultyLevel;

// Puts the difficulty into effect. A mission has an ADifficultyInfo with its goals and the strength of its
// AIs for each level. When it starts, the values of the chosen level become the global variables "dif_...",
// and what they do to the AIs comes from the [Difficulty] section of the configuration.
class cDifficulty : public cMessageListener
{
public:
    cDifficulty() : m_Info(0) {}
    ~cDifficulty() { Shutdown(); }

    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

    void Init();
    void Shutdown();

    void LoadDifficulty();              // m_Difficulty, from the settings
    void LoadDifficultyMultipliers();   // cAIGlobals::m_DifficultyScales, for the global variables
    void ScaleHitPoints();              // of all AIs in the map, once

    void SaveToGlobals(bool ToPlayer);  // the values of m_Info; also into the player's new game options
    void LoadFromGlobals();             // the difficulty of m_Info, and its values when it is a custom one

    ADifficultyInfo* m_Info;            // 0x04, the mission's
    int m_Difficulty;                   // 0x08, an eDifficultyLevels
};

// What the mission demands at a difficulty, an eDifficultyLevels.
void GetDifficultySettings(ADifficultyInfo* Info, int Difficulty, FDifficultyLevel* Settings);

#endif // GAME_WORLD_CDIFFICULTY_H
