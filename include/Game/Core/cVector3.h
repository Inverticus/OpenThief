#ifndef GAME_CORE_CVECTOR3_H
#define GAME_CORE_CVECTOR3_H

#include "Core/Core.h"

// The renderer's own functions for a vector. The engine's FVector::Normalize is another one.
struct cVector3 : public FVector
{
    cVector3() {}
    cVector3(float InX, float InY, float InZ) : FVector(InX, InY, InZ) {}

    // A vector shorter than 0.0001 stays as it is.
    void Normalize();
    float NormalizeLength();            // returns the length it had
};

#endif // GAME_CORE_CVECTOR3_H
