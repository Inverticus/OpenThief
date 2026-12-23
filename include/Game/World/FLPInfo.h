#ifndef GAME_WORLD_FLPINFO_H
#define GAME_WORLD_FLPINFO_H

#include "Game/Core/FNamedArray.h"

// The tumblers of a lock. Each is an array itself, of 16-byte values.
class FLPTumblerArray : public FNamedArray
{
public:
    FLPTumblerArray() : FNamedArray(0x27, "TArray") {}
    ~FLPTumblerArray();
};

// The LockPickInfo property of a lock-pick object.
struct FLPInfo
{
    FLPTumblerArray Tumblers;
    INT CurrentTumbler;                 // 0x0C
};

#endif // GAME_WORLD_FLPINFO_H
