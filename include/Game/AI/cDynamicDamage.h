#ifndef GAME_AI_CDYNAMICDAMAGE_H
#define GAME_AI_CDYNAMICDAMAGE_H

#include "Core/Core.h"

class cAIBrain;
class cBoneController;

// The flinch of an AI that is hit: its head and spine give way to the blow and come back. The property
// DynamicDamageMultiplier says how far.
class cDynamicDamage
{
public:
    cDynamicDamage(cAIBrain* Brain);

    void Start(FVector* Location, FVector* Direction, float Strength, float Duration);
    void Update();
    void RemoveBoneControllers();       // from the brain, and deletes them

    cAIBrain* m_Brain;                  // 0x00
    int Unknown04;
    float m_StartTime;                  // 0x08
    float Unknown0C;
    float m_Duration;                   // 0x10, seconds
    char Unknown14[0xC];
    cBoneController* m_Head;            // 0x20
    cBoneController* Unknown24;
    cBoneController* m_Spine;           // 0x28
};

#endif // GAME_AI_CDYNAMICDAMAGE_H
