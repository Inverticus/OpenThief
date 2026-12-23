#ifndef GAME_AI_CBARKREQUEST_H
#define GAME_AI_CBARKREQUEST_H

#include "Game/Audio/cSoundHandle.h"
#include "Game/Core/cRefPtr.h"
#include "Game/Core/cString.h"

class cActorRef;
struct cBarkRequest;

// How a line gets along with the other lines.
enum EBarkFlags
{
    BARK_Queue = 0x1,                   // waits for a line that is as important, instead of being dropped
    BARK_Repeat = 0x2,                  // said even if some AI has just said the same
    BARK_Interrupt = 0x4,               // stops what the AI is saying, however important
    BARK_IfMoreImportant = 0x8,         // than the last line that any AI started
    BARK_FarAway = 0x10,                // said even by an AI that is too far away to run much
    BARK_Script = 0x20,                 // a line of a bark script
    BARK_Telepathic = 0x40              // the pawn has the property bIsTelepathic
};

// Hears that a line is over.
class cBarkListener
{
public:
    virtual void OnBarkFinished(cBarkRequest* Request) = 0;
};

// A line that an AI was asked to say, or a sound that it was asked to make.
struct cBarkRequest
{
    ~cBarkRequest();

    cString m_Tags;                     // 0x00, "+shopowner:nocash", or the name of a sound
    int m_Priority;                     // 0x04, the higher one is said
    cRefPtr<cSoundHandle> m_Sound;      // 0x08, none until it starts
    cBarkListener* m_Listener;          // 0x0C
    cActorRef* m_Speaker;               // 0x10, its own
    float m_StartTime;                  // 0x14
    float m_DistanceFalloff;            // 0x18
    cString Unknown1C;                  // 0x1C, handed on to the sound
    int m_Flags;                        // 0x20, EBarkFlags
};

#endif // GAME_AI_CBARKREQUEST_H
