#ifndef GAME_INPUT_INPUTKEYS_H
#define GAME_INPUT_INPUTKEYS_H

// The keys of Unreal's EInputKey that the game's own code names. The others are Windows' virtual key codes.
enum EInputKey
{
    IK_LeftMouse = 0x01,
    IK_Enter = 0x0D,
    IK_Escape = 0x1B,
    IK_Space = 0x20,
    IK_Joy1 = 0xC8,
    IK_Joy2,
    IK_Joy3,
    IK_Joy4,
    IK_Joy5,
    IK_Joy6,
    IK_Joy7,
    IK_Joy8,
    IK_Joy9,
    IK_Joy10,
    IK_Joy11,
    IK_Joy12,
    IK_Joy13,
    IK_Joy14,
    IK_Joy15,
    IK_Joy16,
    IK_JoyX = 0xE0,
    IK_JoyY,
    IK_JoyZ,
    IK_JoyR,
    IK_MouseX,
    IK_MouseY,
    IK_JoyU = 0xE8,
    IK_JoyV,
    IK_JoyPovUp = 0xF0,
    IK_JoyPovDown,
    IK_JoyPovLeft,
    IK_JoyPovRight,
    IK_Count = 0xFF
};

// What happened to a key: Unreal's EInputAction.
enum EInputAction
{
    IST_None,
    IST_Press,
    IST_Hold,
    IST_Release,
    IST_Axis
};

#endif // GAME_INPUT_INPUTKEYS_H
