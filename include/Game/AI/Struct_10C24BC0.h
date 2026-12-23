#ifndef GAME_AI_STRUCT_10C24BC0_H
#define GAME_AI_STRUCT_10C24BC0_H

#include "Core/Core.h"
#include "Game/Core/cArray.h"
#include "Game/Core/cObjectArray.h"

struct Struct_10C22AD0
{
    char Unknown00[0x24];
};

class Class_10BAEC80 : public cArray<Struct_10C22AD0>
{
public:
    Class_10BAEC80& operator=(const Class_10BAEC80& Other)
    {
        CopyFrom(Other);
        return *this;
    }
    void CopyFrom(const Class_10BAEC80& Other);
};

struct Struct_10C24BC0
{
    Struct_10C24BC0() : Unknown00(0), Unknown04(0.0f, 0.0f, 0.0f), Unknown10(0), Unknown20(0) {}

    int Unknown00;
    FVector Unknown04;
    int Unknown10;
    Class_10BAEC80 Unknown14;
    int Unknown20;
};

#endif // GAME_AI_STRUCT_10C24BC0_H
