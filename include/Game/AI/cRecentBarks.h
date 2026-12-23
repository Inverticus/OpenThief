#ifndef GAME_AI_CRECENTBARKS_H
#define GAME_AI_CRECENTBARKS_H

#include "Core/Core.h"
#include "Game/Audio/cSoundHandle.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cRefPtr.h"
#include "Game/Core/cString.h"

struct cBarkRequest;

// A line that some AI said a moment ago.
struct cRecentBark
{
    ~cRecentBark();

    FVector m_Location;                 // 0x00, of the speaker
    cString m_Tags;                     // 0x0C, without what does not matter for the comparison
    cRefPtr<cSoundHandle> m_Sound;      // 0x10
    float m_Time;                       // 0x14
};

void DeleteRecentBarks(cPtrArray<cRecentBark>* Barks); // deletes each one and empties the array

// What all the AIs said in the last 30 seconds, so that they do not repeat each other.
class cRecentBarks
{
public:
    cRecentBarks() : m_ForgetTime(0.0f), m_Users(0), m_LastPriority(0) {}
    ~cRecentBarks();

    static void AddUser();              // makes GRecentBarks for the first one

    void Add(cBarkRequest* Request);
    bool Contains(const cString& Tags); // false for a sound effect ("+sfx")
    void Forget();                      // the old ones, five times a second

    float m_ForgetTime;                 // 0x00, when Forget last looked
    int m_Users;                        // 0x04, how many AudioControllers there are
    cPtrArray<cRecentBark> m_Barks;     // 0x08
    int m_LastPriority;                 // 0x14, of the last line that was added
};

extern cRecentBarks* GRecentBarks;      // 0x10FF66A0

#endif // GAME_AI_CRECENTBARKS_H
