#ifndef GAME_WORLD_NAMEDLINKS_H
#define GAME_WORLD_NAMEDLINKS_H

#include "Core/Core.h"
#include "Game/Core/cString.h"

// The object at the other end of the object's association link with this name, or 0. Mission authors
// name what a trigger script talks about, such as a path point, with such a link.
UObject* FindNamedLink(UObject* Object, const cString& Name);

#endif // GAME_WORLD_NAMEDLINKS_H
