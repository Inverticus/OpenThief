#ifndef GAME_CORE_FREBUILDTOOLS_H
#define GAME_CORE_FREBUILDTOOLS_H

#include "Game/Core/FNamedArray.h"

// The settings for a rebuild of a level's geometry, under a name.
class FRebuildOptions
{
public:
    FString Name;                       // 0x00
    char Unknown0C[0x10];
};

// TArray<FRebuildOptions>
class FRebuildOptionsArray : public FNamedArray
{
public:
    FRebuildOptionsArray() : FNamedArray(9, "FRebuildTools::Options") {}
    ~FRebuildOptionsArray();

    void Empty(INT Slack);
    void Remove(INT Index, INT Count);

    FRebuildOptions& operator()(INT Index) { return ((FRebuildOptions*)Data)[Index]; }
};

// Where Unreal's level editor keeps its rebuild settings. The game makes the one there is, too.
class FRebuildTools
{
public:
    FRebuildTools();
    ~FRebuildTools();

    int Unknown00;                      // 0x00
    FRebuildOptionsArray Options;       // 0x04
};

#endif // GAME_CORE_FREBUILDTOOLS_H
