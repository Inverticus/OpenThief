#ifndef GAME_TRIGGERS_CLASS_10E5D42C_H
#define GAME_TRIGGERS_CLASS_10E5D42C_H

#include "Core/VTable.h"
#include "Game/Core/cMessageRouter.h"

class cMessageCondition;

// A trigger script with its conditions, as far as they are needed here.
class Class_10A10070_Arg3
{
public:
    UNKNOWN_VIRTUALS(0, 19);
    virtual int Virtual19();                            // how many conditions
    virtual cMessageCondition* Virtual20(int Index);
};

// Keeps the trigger scripts that were set up while the game runs listening for their messages.
class Class_10E5D42C : public cMessageListener
{
public:
    Class_10E5D42C();

    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void Virtual1();
    virtual void Virtual2();
    virtual void FUN_10a10070(UObject* Object, int B, Class_10A10070_Arg3* Script);
    // False when the object has no links of a flavor of the condition: the condition is then dropped.
    virtual bool FUN_10a0ffd0(UObject* Object, int B, Class_10A10070_Arg3* Script, cMessageCondition* Condition);
    virtual void FUN_10a11cf0(UObject* Object, cMessageCondition* Condition);

    char Unknown04[0x40];
};

extern Class_10E5D42C* DAT_10f39870;    // the only one

void FUN_10a11a10();                    // makes it
Class_10E5D42C* FUN_10a0ffc0();

#endif // GAME_TRIGGERS_CLASS_10E5D42C_H
