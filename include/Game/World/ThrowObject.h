#ifndef GAME_WORLD_THROWOBJECT_H
#define GAME_WORLD_THROWOBJECT_H

#include "Engine/EngineClasses.h"

// How an item that is used from the inventory leaves Garrett's hand: the data of MSG_UsedFromInventory.
struct cThrowParams
{
    cThrowParams();

    FVector m_Location;                 // 0x00
    FVector m_Direction;                // 0x0C
    float m_Speed;                      // 0x18
};

// Sends an object off, turning at random within its MinThrowRotation and MaxThrowRotation. The location, where
// it starts, is not used. The culprit is who threw it.
void ThrowObject(AActor* Object, const FVector& Location, const FVector& Direction, float Speed, AActor* Culprit);

#endif // GAME_WORLD_THROWOBJECT_H
