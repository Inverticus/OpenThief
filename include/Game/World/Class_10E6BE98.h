#ifndef GAME_WORLD_CLASS_10E6BE98_H
#define GAME_WORLD_CLASS_10E6BE98_H

class AActor;

// Destroys actors: it tells the listeners of MSG_ActorDestroyed and queues the actor to be deleted.
class Class_10E6BE98
{
public:
    virtual void Virtual0();
    virtual void Destroy(AActor* Actor, int Unknown1, int Unknown2);
};

#endif // GAME_WORLD_CLASS_10E6BE98_H
