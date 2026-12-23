#ifndef GAME_AI_CAIMODELS_H
#define GAME_AI_CAIMODELS_H

#include "AICore/AICoreClasses.h"
#include "Game/Core/cIntArray.h"

// The five models that set up an AI, and the values its own pawn overrides. The getters take the
// gamesys property to read; a missing one is zero.
class cAIModels
{
public:
    cAIModels(AAISensoryModel* Sensory, AAIBehaviorModel* Behavior, AAIMovementModel* Movement,
        AAICombatModel* Combat, AAIFactionModel* Faction);
    ~cAIModels();

    virtual void Serialize(FArchive& Ar);

    float GetSensoryFloat(int Property);
    int GetSensoryInt(int Property);
    float GetBehaviorFloat(int Property);
    bool GetBehaviorBool(int Property);
    float GetMovementFloat(int Property);
    int GetMovementInt(int Property);
    bool GetMovementBool(int Property);
    float GetCombatFloat(int Property);
    bool GetFactionBool(int Property);

    bool FindFloatOverride(int Property, float* Value);
    bool FindBoolOverride(int Property, bool* Value);

    AAIFactionModel* GetFactionModel();
    AAIMovementModel* GetMovementModel();

    AAISensoryModel* m_Sensory;         // 0x04
    AAIBehaviorModel* m_Behavior;       // 0x08
    AAIMovementModel* m_Movement;       // 0x0C
    AAICombatModel* m_Combat;           // 0x10
    AAIFactionModel* m_Faction;         // 0x14
    cIntArray m_Overrides;              // 0x18
};

#endif // GAME_AI_CAIMODELS_H
