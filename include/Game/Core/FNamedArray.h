#ifndef GAME_CORE_FNAMEDARRAY_H
#define GAME_CORE_FNAMEDARRAY_H

#include "Core/Core.h"

// Unreal's untyped array, with its members that Core/Core.h does not declare. This game's arrays
// also take a memory category and a name, for the allocation reports of debug builds.
class FNamedArray : public FArray
{
public:
    FNamedArray(INT Category, const char* Name);
    ~FNamedArray();

    void Realloc(INT ElementSize);      // to ArrayMax elements
    INT Add(INT Count, INT ElementSize); // returns the first new index
    void Remove(INT Index, INT Count, INT ElementSize);
    INT AddZeroed(INT ElementSize, INT Count); // returns the first new index
};

#endif // GAME_CORE_FNAMEDARRAY_H
