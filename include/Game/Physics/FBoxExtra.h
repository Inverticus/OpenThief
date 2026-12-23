#ifndef GAME_PHYSICS_FBOXEXTRA_H
#define GAME_PHYSICS_FBOXEXTRA_H

#include "Core/CoreClasses.h"

// A box with sides along the axes.
class FBoxExtra : public FBox
{
public:
    FVector GetCenter() const;       // its center
};

bool BoxesOverlap(FBoxExtra* A, FBoxExtra* B);

#endif // GAME_PHYSICS_FBOXEXTRA_H
