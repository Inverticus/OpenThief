#ifndef GAME_AI_CLASS_10E97CA8_H
#define GAME_AI_CLASS_10E97CA8_H

#include "Core/Core.h"
#include "Core/VTable.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cMessageRouter.h"

class AActor;

// Shared by all AIs: a list of actors, to find those near a place.
class Class_10E97CA8 : public cMessageListener
{
public:
    Class_10E97CA8();
    virtual ~Class_10E97CA8();
    UNKNOWN_VIRTUALS(2, 1);

    void FindInRadius(cIntArray* Found, const FVector& Center, float Radius);
    void FUN_10c0c460(cIntArray& Shapes); // hands over the cDiagnosticShapes there are to draw

    cPtrArray<AActor> m_Actors;         // 0x04
};

#endif // GAME_AI_CLASS_10E97CA8_H
