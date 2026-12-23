#ifndef GAME_AI_CAIGLOBALS_H
#define GAME_AI_CAIGLOBALS_H

#include "Core/Core.h"

class cAIManager;
class cAIPathPoints;
class cAITimers;

// What all AIs share.
class cAIGlobals
{
public:
    cAIGlobals();

    char Unknown00[0xC];
    cAIPathPoints* m_PathPoints;        // 0x0C
    int Unknown10;
    cAIManager* m_Manager;              // 0x14
    class Class_10E97BEC* Unknown18;    // saves and restores pointers to actors
    class cAIDoors* Unknown1C;
    int Unknown20;
    class cBarkScripts* m_BarkScripts; // 0x24
    cAITimers* m_Timers;                // 0x28
    class cSearchers* m_Searchers;      // 0x2C
    class cCityPopulation* Unknown30;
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
    float Unknown98[6];
    bool UnknownB0;
};

extern cAIGlobals* GAIGlobals;          // 0x10FF667C

#endif // GAME_AI_CAIGLOBALS_H
