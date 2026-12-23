#ifndef GAME_CORE_FSTRINGOUTPUTDEVICE_H
#define GAME_CORE_FSTRINGOUTPUTDEVICE_H

#include "Core/Core.h"

// Collects what is logged to it.
class FStringOutputDevice : public FString, public FOutputDevice
{
public:
    FStringOutputDevice() : FString(""), Unknown10(true) {}

    virtual void Serialize(const ANSICHAR* Text, EName Event);

    bool Unknown10;                     // 0x10
};

#endif // GAME_CORE_FSTRINGOUTPUTDEVICE_H
