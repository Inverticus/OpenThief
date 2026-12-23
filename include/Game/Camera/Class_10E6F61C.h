#ifndef GAME_CAMERA_CLASS_10E6F61C_H
#define GAME_CAMERA_CLASS_10E6F61C_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cMessageRouter.h"

// What a Class_10E6F61C owns and deletes with itself.
class Class_10E6F61C_Object
{
public:
    virtual ~Class_10E6F61C_Object();
};

// A part of the camera's mode handler that starts over with each map.
class Class_10E6F61C : public cMessageListener
{
public:
    Class_10E6F61C();
    ~Class_10E6F61C();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

    Class_10E6F61C_Object* Unknown04;
    char Unknown08[0x550];
    cIntArray Unknown558;
};

#endif // GAME_CAMERA_CLASS_10E6F61C_H
