#ifndef GAME_CORE_CSTATS_H
#define GAME_CORE_CSTATS_H

#include "Core/Core.h"

// The mission and campaign statistics ("sta_lockspicked"), by name.
class cStats
{
public:
    virtual int GetValue(FName Name);
    virtual void SetValue(FName Name, int Value);
};

cStats* GetStats();

#endif // GAME_CORE_CSTATS_H
