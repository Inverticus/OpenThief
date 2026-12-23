#ifndef GAME_AI_CLASS_10C25010_H
#define GAME_AI_CLASS_10C25010_H

#include "Core/Core.h"
#include "Game/AI/Struct_10C24BC0.h"
#include "Game/Core/cIntArray.h"

// Gets past what stands in the way of one stretch of a path.
class Class_10C25010
{
public:
    void FUN_10c25010(int Unknown, cArray<FVector>* Path, int* Index, int Value); // starts on a stretch
    void FUN_10c20da0(cIntArray* Polys, FVector* Point);
    void FUN_10c24c80(cIntArray* Polys, int Value); // fills Unknown24
    void FUN_10c21510(FVector* From, FVector* To, int Value);

    char Unknown00[0x18];
    cIntArray Unknown18;                // 0x18
    cObjectArray<Struct_10C24BC0> Unknown24; // 0x24
    int Unknown30;
    char Unknown34[0xC];
    FVector Unknown40;                  // where the stretch starts
    FVector Unknown4C;                  // and ends
    FVector m_Direction;                // 0x58, level and of length 1
    FVector Unknown64;
};

#endif // GAME_AI_CLASS_10C25010_H
