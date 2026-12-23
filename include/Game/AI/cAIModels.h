#ifndef GAME_AI_CAIMODELS_H
#define GAME_AI_CAIMODELS_H

#include "AICore/AICoreClasses.h"
#include "Game/Core/cIntArray.h"

// A value that one AI has for a property of its models.
class cAIPropertyOverride
{
public:
    cAIPropertyOverride() : m_Property(0), m_Float(0), m_Bool(0) {}
    ~cAIPropertyOverride()
    {
        if (m_Float)
            delete m_Float;
        if (m_Bool)
            delete m_Bool;
    }

    virtual void Serialize(FArchive& Ar);

    int m_Property;                     // 0x04
    float* m_Float;                     // 0x08, 0 unless the property is one
    bool* m_Bool;                       // 0x0C
};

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
    unsigned char GetBehaviorByte(int Property);
    float GetMovementFloat(int Property);
    int GetMovementInt(int Property);
    bool GetMovementBool(int Property);
    float GetCombatFloat(int Property);
    bool GetFactionBool(int Property);

    bool HasOverride(int Property);
    bool FindFloatOverride(int Property, float* Value);
    bool FindBoolOverride(int Property, bool* Value);
    void OverrideFloat(int Property, float Value);
    void RemoveOverride(int Property);
    void OverrideByte(int Property, unsigned char Value); // a yes or no, or a small number

    // Replaces a model with a new one of the class; Pawn is the AI's.
    void ChangeSensoryModel(UClass* Model, AActor* Pawn);
    void ChangeBehaviorModel(UClass* Model, AActor* Pawn);
    void ChangeMovementModel(UClass* Model, AActor* Pawn);
    void ChangeCombatModel(UClass* Model, AActor* Pawn);
    void ChangeFactionModel(UClass* Model, AActor* Pawn);

    AAISensoryModel* GetSensory();
    AAIBehaviorModel* GetBehaviorModel();
    AAIFactionModel* GetFactionModel();
    AAIMovementModel* GetMovementModel();
    AAICombatModel* GetCombatModel();

    AAISensoryModel* m_Sensory;         // 0x04
    AAIBehaviorModel* m_Behavior;       // 0x08
    AAIMovementModel* m_Movement;       // 0x0C
    AAICombatModel* m_Combat;           // 0x10
    AAIFactionModel* m_Faction;         // 0x14
    cPtrArray<cAIPropertyOverride> m_Overrides; // 0x18
};

// Every AI's models.
class cAIModelsList : public cPtrArray<cAIModels>
{
public:
    cPtrArray<cAIModels>* FUN_1096a820(); // returns itself
};

cAIModelsList* GetAllModels();          // 0 until the first AI's models are made

void DeleteOverrides(cPtrArray<cAIPropertyOverride>* Overrides); // deletes each one and empties the array
void UnregisterModels(cAIModels* Models); // takes them off the list of all AIs' models

#endif // GAME_AI_CAIMODELS_H
