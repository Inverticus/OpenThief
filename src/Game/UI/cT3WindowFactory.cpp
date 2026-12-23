#include "Game/UI/cT3WindowFactory.h"

// FUNCTION: 0x10B408A0
cT3WindowFactory* GetT3WindowFactory()
{
    static cT3WindowFactory Factory;
    return &Factory;
}
