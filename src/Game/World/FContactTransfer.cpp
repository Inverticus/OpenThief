#include "Game/World/ActorExtra.h"
#include "Game/World/FContactTransfer.h"

// FUNCTION: 0x10ABC0B0
cHitInfo MakeContactHit(const FVector& Location, const FVector& Direction, const FContactStim& Stim)
{
    return cHitInfo(Stim.Amount, Direction, Location);
}

// FUNCTION: 0x10ABCC20
FContactTransfer::FContactTransfer()
{
}

// FUNCTION: 0x10ABCFE0 ??$SetStructProperty@UFContactTransfer@@@AActorExtra@@QAEXHPBUFContactTransfer@@@Z
template void AActorExtra::SetStructProperty<FContactTransfer>(int Id, const FContactTransfer* Value);
