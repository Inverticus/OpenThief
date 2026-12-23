#ifndef GAME_PHYSICS_CLASS_10DA1FC0_H
#define GAME_PHYSICS_CLASS_10DA1FC0_H

// Which physics events a listener hears of.
struct Struct_10DA12F0
{
    Struct_10DA12F0* FUN_10da12f0(); // sets the defaults and returns itself

    int Unknown00;
    int Unknown04;
    int Unknown08;
    int Unknown0C;
};

// Told of physics events.
class Class_10DA1FC0_Listener
{
public:
    virtual ~Class_10DA1FC0_Listener();
    virtual void FUN_10c5a7a0();
};

// Sends the physics events to its listeners.
class Class_10DA1FC0
{
public:
    void FUN_10da1fc0(Class_10DA1FC0_Listener* Listener, Struct_10DA12F0 Filter, int Unknown);
    void FUN_10da2110(Class_10DA1FC0_Listener* Listener);
};

Class_10DA1FC0* FUN_10da4280(); // creates it on first use

#endif // GAME_PHYSICS_CLASS_10DA1FC0_H
