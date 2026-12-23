#ifndef GAME_WORLD_CLASS_10E5D370_H
#define GAME_WORLD_CLASS_10E5D370_H

class AActor;

// The footprints of whoever stepped into a puddle, and the puddles that are there.
class Class_10E5D370
{
public:
    // Dries up the puddle that is this actor.
    void RemovePuddle(AActor* Actor);
};

#endif // GAME_WORLD_CLASS_10E5D370_H
