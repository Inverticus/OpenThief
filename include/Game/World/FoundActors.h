#ifndef GAME_WORLD_FOUNDACTORS_H
#define GAME_WORLD_FOUNDACTORS_H

#include "Game/Core/cIntArray.h"

class AActor;

// What the scene's two searches of a sphere find.
struct Class_10A48A50_Item
{
    int Unknown00;
    AActor* m_Actor;                    // 0x04
};

struct Class_10A48AB0_Item
{
    char Unknown00[0x54];
    AActor* m_Actor;                    // 0x54
};

// Fill Actors with the actors of what was found; what has none is left out.
void GetFoundActors(cPtrArray<Class_10A48A50_Item>* Found, cPtrArray<AActor>* Actors);
void GetFoundActors(cPtrArray<Class_10A48AB0_Item>* Found, cPtrArray<AActor>* Actors);

#endif // GAME_WORLD_FOUNDACTORS_H
