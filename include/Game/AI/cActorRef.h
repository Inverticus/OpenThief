#ifndef GAME_AI_CACTORREF_H
#define GAME_AI_CACTORREF_H

class AActor;
class FArchive;

// A pointer to an actor that becomes 0 when the actor is deleted.
class cActorRef
{
public:
    cActorRef(AActor* Actor);
    ~cActorRef();

    virtual void Serialize(FArchive& Ar);

    AActor* GetActor();                 // 0 once it is deleted

    AActor* m_Actor;                    // 0x04
};

#endif // GAME_AI_CACTORREF_H
