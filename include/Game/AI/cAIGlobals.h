#ifndef GAME_AI_CAIGLOBALS_H
#define GAME_AI_CAIGLOBALS_H

#include "Core/Core.h"
#include "Core/VTable.h"

class AActor;
class FArchive;
class PawnWrapper;
class cAIManager;
class cAIPathPoints;
class cContextVolumeList;
class cAITimers;

// The indices of cAIGlobals::m_DifficultyScales.
enum EDifficultyScale
{
    DIFFICULTY_SCALE_Visual,            // how well AIs see
    DIFFICULTY_SCALE_Audio,             // hear
    DIFFICULTY_SCALE_Tactile,           // and feel
    DIFFICULTY_SCALE_HitPoints,
    DIFFICULTY_SCALE_CombatSpeed,
    DIFFICULTY_SCALE_DamageToPlayer
};

// What all AIs share.
class cAIGlobals
{
public:
    cAIGlobals();
    virtual ~cAIGlobals();
    virtual void Serialize(FArchive& Ar);
    virtual void Create();              // makes what is shared
    virtual void Destroy();             // deletes it
    virtual void SetUpPawns();          // SetUpPawn for the pawn of each controller
    virtual void FUN_10ba1010(AActor* Pawn); // begins with SetUpPawn for its wrapper
    virtual void SetUpPawn(PawnWrapper* Pawn);
    virtual void EndConversation(PawnWrapper* Pawn);

    class Class_10E97CC0* Unknown04;
    cContextVolumeList* m_ContextVolumes; // 0x08
    cAIPathPoints* m_PathPoints;        // 0x0C
    class Class_10E97CA8* Unknown10;
    cAIManager* m_Manager;              // 0x14
    class cActorSerializer* m_ActorSerializer;    // saves and restores pointers to actors
    class cAIDoors* m_Doors;            // 0x1C
    class Class_10E97BC8* Unknown20;
    class cBarkScripts* m_BarkScripts; // 0x24
    cAITimers* m_Timers;                // 0x28
    class cSearchers* m_Searchers;      // 0x2C
    class cCityPopulation* m_CityPopulation; // 0x30
    FName m_AimPistol;                  // 0x34
    FName m_AimRifle;                   // 0x38
    FName m_AimBot;                     // 0x3C
    FName m_Death;                      // 0x40
    FName m_Gunfire;                    // 0x44
    FName m_Explosion;                  // 0x48
    FName m_Unassigned;                 // 0x4C
    FName m_Alarm;                      // 0x50
    FName m_Footstep[3];                // 0x54, quiet, normal, loud
    FName m_Landing[3];                 // 0x60, quiet, normal, loud
    FName m_Collision[3];               // 0x6C, quiet, normal, loud
    FName m_Combat;                     // 0x78
    FName m_YellowAlert;                // 0x7C
    FName m_RedAlert;                   // 0x80
    FName m_NoiseMaker;                 // 0x84
    FName m_Summon;                     // 0x88
    FName m_SitHardpoint;               // 0x8C, HP_SIT
    FName m_SleepHardpoint;             // 0x90, HP_SLEEP
    bool Unknown94;
    float m_DifficultyScales[6];        // 0x98, factors by EDifficultyScale, from cDifficulty
    bool m_HitPointsScaled;             // 0xB0, the AIs in the map have had theirs
};

extern cAIGlobals* GAIGlobals;          // 0x10FF667C

#endif // GAME_AI_CAIGLOBALS_H
