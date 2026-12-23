#ifndef GAME_CORE_CLASS_10E6BEA8_H
#define GAME_CORE_CLASS_10E6BEA8_H

class AActor;

// The actors to destroy at the end of the frame.
class Class_10E6BEA8
{
public:
    virtual ~Class_10E6BEA8();
    virtual void Clear();
    virtual void Add(AActor* Actor);
    virtual void DestroyActors();
};

#endif // GAME_CORE_CLASS_10E6BEA8_H
