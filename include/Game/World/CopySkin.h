#ifndef GAME_WORLD_COPYSKIN_H
#define GAME_WORLD_COPYSKIN_H

class AActor;

// Gives To the static mesh skin of From. False unless they are of one class and both have a static mesh.
bool CopySkin(AActor* From, AActor* To);

#endif // GAME_WORLD_COPYSKIN_H
