#ifndef GAME_INPUT_CKEYBINDINGS_H
#define GAME_INPUT_CKEYBINDINGS_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cObjectArray.h"
#include "Game/Input/InputActions.h"
#include "Game/Input/InputKeys.h"

class cInputDevice;

// A key that moves an axis, and how far.
struct cAxisBinding
{
    cAxisBinding() : m_Key(IK_Count), m_Scale(1.0f) {}

    int m_Key;                          // 0x00
    float m_Scale;                      // 0x04, negative: the other way
};

class cAxisBindingArray : public cObjectArray<cAxisBinding>
{
public:
    int FindOrAdd(const cAxisBinding* Item);
};

// One section of key bindings.
class cKeyBindings
{
public:
    char Unknown00[0xC];
    cIntArray m_Keys[COMMAND_Count];    // 0x0C, by command
    int m_Commands[IK_Count];           // 0x324, by key
    cAxisBindingArray m_Axes[AXIS_Count]; // 0x720
};

// The bindings of one situation: "Game", "Menu" or "Blank", from [GameInputBindings] and so on.
class cKeyBindingSet
{
public:
    static cKeyBindingSet* GetCurrent();
    static void Create(const cString& Name); // unless it exists
    static bool Load(const cString& Name, int Scheme); // false: it is the current one
    static void Select(const cString& Name);

    int GetCommand(int Key);            // COMMAND_None when it is not bound
    bool GetAxis(int Axis, cInputDevice* Device, float* Value);

    cString m_Name;                     // 0x00
    cIntArray m_Overrides;              // 0x04, asked before m_Bindings
    cIntArray Unknown10;
    cKeyBindings m_Bindings;            // 0x1C
};

#endif // GAME_INPUT_CKEYBINDINGS_H
