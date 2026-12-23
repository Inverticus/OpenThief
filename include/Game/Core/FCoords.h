#ifndef GAME_CORE_FCOORDS_H
#define GAME_CORE_FCOORDS_H

#ifdef GAME_FCOORDS_H
#error Include Game/Core/FCoords.h instead of Game/FCoords.h
#endif
#define GAME_FCOORDS_H // the same class: only one of the two headers

#include "Core/Core.h"

// Unreal's coordinate system: an origin and three axes.
class FCoords
{
public:
    FCoords() {}
    FCoords(const FVector& InOrigin)
        : Origin(InOrigin), XAxis(1.0f, 0.0f, 0.0f), YAxis(0.0f, 1.0f, 0.0f), ZAxis(0.0f, 0.0f, 1.0f) {}

    void Rotate(const FRotator& Rotation);
    FCoords& Unrotate(const FRotator& Rotation); // undoes roll, pitch, then yaw
    FVector Transform(const FVector& Vector) const; // from these axes; the origin does not count
    FRotator OrthoRotation() const;                 // of the axes
    FCoords& operator*=(const FCoords& TransformCoords); // takes them as seen from TransformCoords
    FCoords operator*(const FCoords& TransformCoords) const { return FCoords(*this) *= TransformCoords; }

    FVector Origin;
    FVector XAxis;                      // 0x0C
    FVector YAxis;                      // 0x18
    FVector ZAxis;                      // 0x24
};

extern FCoords GUnitCoords; // the identity: FRotator::Vector() divides it by the rotator

void TransformVector(const FCoords& Coords, const FVector& Vector, FVector& Out);

inline FVector FCoords::Transform(const FVector& Vector) const
{
    FVector Out;
    TransformVector(*this, Vector, Out);
    return Out;
}

#endif // GAME_CORE_FCOORDS_H
