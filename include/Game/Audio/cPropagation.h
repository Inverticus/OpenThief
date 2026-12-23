#ifndef GAME_AUDIO_CPROPAGATION_H
#define GAME_AUDIO_CPROPAGATION_H

#include "Core/Core.h"

class AActor;

// How sound spreads through the rooms of the map, and through the doors between them.
class cPropagation
{
public:
    virtual void Unknown00();

    void SetDoorOpenness(AActor* Door, float Openness); // unless it was set already; 1 lets all sound through
    void ResetDoorOpenness(AActor* Door);
    int AddItem(const FVector& Location, float Unknown); // returns its number
};

cPropagation* GetPropagation();

#endif // GAME_AUDIO_CPROPAGATION_H
