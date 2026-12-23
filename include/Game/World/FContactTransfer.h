#ifndef GAME_WORLD_FCONTACTTRANSFER_H
#define GAME_WORLD_FCONTACTTRANSFER_H

#include "Game/AI/cHitInfo.h"
#include "Game/Core/FNamedArray.h"
#include "Game/Core/cArray.h"

class AActor;

// Engine.Actor's structures for the stimuli that an actor passes on to what it touches.
struct FContactStim
{
    FLOAT TotalTime;                    // 0x00
    FStimulusAmount Amount;             // 0x04
    BYTE BodyLocation;                  // 0x0C, an eBodyLocation
    INT BoneNumber;                     // 0x10
};

// A TArray of FContactStim.
class FContactStimArray : public FNamedArray
{
public:
    FContactStimArray() : FNamedArray(0x27, "TArray") {}
};

// The property ContactXfrInfo of an actor.
struct FContactTransfer
{
    FContactTransfer();

    BITFIELD Inactive:1;                // 0x00
    BITFIELD DeleteOnXfr:1;
    FContactStimArray Stim;             // 0x04
};

// The hit that a contact stimulus gives an actor at Location.
cHitInfo MakeContactHit(const FVector& Location, const FVector& Direction, const FContactStim& Stim);

// Adds what the actor's property ContactXfrInfo lists.
void AppendContactStimuli(AActor* Actor, cArray<FStimulusAmount>* Found);

#endif // GAME_WORLD_FCONTACTTRANSFER_H
