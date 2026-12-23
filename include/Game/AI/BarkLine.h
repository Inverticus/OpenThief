#ifndef GAME_AI_BARKLINE_H
#define GAME_AI_BARKLINE_H

#include "Game/Core/cString.h"

class FArchive;

// A line of speech, named by the tags that pick its sound: "+shopowner:nocash".
class BarkLine
{
public:
    BarkLine(const char* Tags);
    BarkLine(const cString& Tags);
    BarkLine(const BarkLine& Other);

    virtual void Serialize(FArchive& Ar);
    BarkLine& operator=(const BarkLine& Other);
    BarkLine& operator+=(const BarkLine& Other);
    const cString& GetTags();

    cString m_Tags;                     // 0x04
};

#endif // GAME_AI_BARKLINE_H
