#ifndef GAME_WORLD_FINDACTOROFCLASS_H
#define GAME_WORLD_FINDACTOROFCLASS_H

class AActor;
class UClass;

// The first actor that is of Class or derived from it and has not been destroyed, or null.
AActor* FindActorOfClass(UClass* Class);

#endif // GAME_WORLD_FINDACTOROFCLASS_H
