#ifndef GAME_CORE_CSTATCOUNTERS_H
#define GAME_CORE_CSTATCOUNTERS_H

#include "Game/Core/cObjectArray.h"
#include "Game/Core/cStatCounter.h"
#include "Game/Core/cString.h"

// The categories of the statistics, by the names the game shows.
enum EStatCategory
{
    STAT_Unlabled,                      // as the game spells it
    STAT_Test,
    STAT_General,
    STAT_Rendering,
    STAT_ObjSys,
    STAT_PropSys,
    STAT_Physics,
    STAT_AI,
    STAT_Cadence,
    STAT_T3Game,
    STAT_Attachment,
    STAT_Particles,
    STAT_Count
};

// The game's statistics, in categories.
class cStatCounters
{
public:
    cStatCounters();

    void Add(int Category, int Counter, int Value);
    int AddBlankLine(int Category);     // returns its index
    int Register(int Category, const char* Name, int InitialValue, int Unknown, int Resets); // its index

    int Unknown00;
    cString m_CategoryNames[STAT_Count]; // 0x04
    cObjectArray<cStatCounter> m_Counters[STAT_Count]; // 0x34
};

cStatCounters* GetStatCounters();       // creates it on first use

#endif // GAME_CORE_CSTATCOUNTERS_H
