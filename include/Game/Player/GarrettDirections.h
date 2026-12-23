#ifndef GAME_PLAYER_GARRETTDIRECTIONS_H
#define GAME_PLAYER_GARRETTDIRECTIONS_H

#include "Core/Core.h"

class AGarrett;

// Level unit vectors: where he looks, and to the right of where his body faces.
FVector GetFlatForward(AGarrett* Garrett);
FVector GetFlatBodyForward(AGarrett* Garrett); // where his body faces
FVector GetFlatRight(AGarrett* Garrett);
FVector GetRight(AGarrett* Garrett);        // not levelled

#endif // GAME_PLAYER_GARRETTDIRECTIONS_H
