#ifndef GAME_AI_CAUDIOHASH_H
#define GAME_AI_CAUDIOHASH_H

#include "Game/Core/cArray.h"
#include "Game/Core/cHashTable.h"
#include "Game/Core/cIndexedList.h"

#include <vector>

class SoundSchema;

// When the sounds of one schema were last played.
struct cPlayTimes
{
    cPlayTimes() : m_Schema(-1) {}

    cArray<float> m_Times;              // 0x00, one for each sound that the schema picks from
    int m_Schema;                       // 0x0C, its number
};

// Finds those that were played less than MinDelay seconds before Now. All: that is every one of them.
void FindRecentlyPlayed(cArray<float>* Times, std::vector<int>* Recent, bool* All, float MinDelay, float Now);

// Remembers which sounds the schemas played, so that an AI picks another one the next time.
class cAudioHash
{
public:
    cAudioHash();
    ~cAudioHash();

    static void AddUser();              // makes GAudioHash for the first one
    void Add(SoundSchema* Schema, int Sound); // it plays now

    cIndexedList<cPlayTimes*> m_Order;  // 0x00, the one that has not played for longest comes first
    cHashTable<int, cPlayTimes*, cHashTraits<__int64> > m_BySchema; // 0x28
    int m_MaxEntries;                   // 0x44, MaxAudioHashEntries in the ini file
    float m_MinDelay;                   // 0x48, MinAudioDelayPerPlayback
    int m_Users;                        // 0x4C, how many AudioControllers there are
};

cAudioHash* GetAudioHash();

extern cAudioHash* GAudioHash;          // 0x10FF66A4

#endif // GAME_AI_CAUDIOHASH_H
