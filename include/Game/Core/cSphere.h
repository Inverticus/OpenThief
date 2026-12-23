#ifndef GAME_CORE_CSPHERE_H
#define GAME_CORE_CSPHERE_H

#include "Core/Core.h"

// A ball in space. The scene searches with it for what is near a point.
class cSphere
{
public:
    cSphere() : m_Center(0.0f, 0.0f, 0.0f), m_Radius(0.0f) {}
    ~cSphere();

    virtual bool Contains(const FVector& Point);
    // Whether the line from Start to End touches it, and at which fraction of the way it enters: 0 when
    // it starts inside.
    virtual bool Intersects(const FVector& Start, const FVector& End);
    virtual bool IntersectsAt(const FVector& Start, const FVector& End, float* Fraction);

    FVector m_Center;                   // 0x04
    float m_Radius;                     // 0x10
};

#endif // GAME_CORE_CSPHERE_H
