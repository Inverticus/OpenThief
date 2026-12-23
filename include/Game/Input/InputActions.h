#ifndef GAME_INPUT_INPUTACTIONS_H
#define GAME_INPUT_INPUTACTIONS_H

// What a key can be bound to, in the order of the game's own table of action names. Bindings are read
// from the [...InputBindings] sections by these names.
enum EInputCommand
{
    COMMAND_Jump,
    COMMAND_Crouch,
    COMMAND_Frob,
    COMMAND_Creep,
    COMMAND_Walk,
    COMMAND_LeanRight,
    COMMAND_LeanLeft,
    COMMAND_ZoomIn,
    COMMAND_ZoomOut,
    COMMAND_DisplayWeapon,
    COMMAND_DisplayItem,
    COMMAND_UseItem,
    COMMAND_PauseScrn,
    COMMAND_Menu,
    COMMAND_GhostView,
    COMMAND_ThirdPersonView,
    COMMAND_Console,
    COMMAND_Exec,
    COMMAND_PreviousAug,
    COMMAND_NextAug,
    COMMAND_PreviousItem,
    COMMAND_NextItem,
    COMMAND_Select,
    COMMAND_AltFire,
    COMMAND_ThrowItem,
    COMMAND_MenuUp,
    COMMAND_MenuDown,
    COMMAND_MenuLeft,
    COMMAND_MenuRight,
    COMMAND_MenuSelect,
    COMMAND_MenuBack,
    COMMAND_DebugMenu,
    COMMAND_WallFlatten,
    COMMAND_ScreenShot,
    COMMAND_Swap,
    COMMAND_SpecialMenuAction,
    COMMAND_NextFocusItem,
    COMMAND_PrevFocusItem,
    COMMAND_ViewObjectives,
    COMMAND_LoadingBriefing,
    COMMAND_Map,
    COMMAND_PrevWeapon,
    COMMAND_NextWeapon,
    COMMAND_ClearItem,
    COMMAND_ClearWeapon,
    COMMAND_ItemNoiseSuppressor,
    COMMAND_ItemOilFlask,
    COMMAND_ItemHolyWater,
    COMMAND_ItemHealthPotion,
    COMMAND_ItemGasBomb,
    COMMAND_ItemExplosiveMine,
    COMMAND_ItemFlashBomb,
    COMMAND_WeaponBlackjack,
    COMMAND_WeaponDagger,
    COMMAND_WeaponBroadHeadArrow,
    COMMAND_WeaponWaterArrow,
    COMMAND_WeaponMossArrow,
    COMMAND_WeaponFireArrow,
    COMMAND_WeaponGasArrow,
    COMMAND_WeaponNoiseArrow,
    COMMAND_BowZoomToggle,
    COMMAND_QuickSave,
    COMMAND_QuickLoad,
    COMMAND_BoundAsAnalogDontUse,       // the key drives an axis
    COMMAND_None,                       // the key is not bound
    COMMAND_Wild,                       // listeners for every command
    COMMAND_Count
};

// The commands with a strength, -1 to 1: a stick, the mouse or a pair of keys.
enum EInputAxis
{
    AXIS_MoveForwardBackward,
    AXIS_StrafeRightLeft,
    AXIS_RotateUpDown,
    AXIS_RotateRightLeft,
    AXIS_CycleClear,
    AXIS_CycleRightLeft,
    AXIS_UseWeapon,
    AXIS_UseItemAnalog,
    AXIS_MenuUpDown,
    AXIS_MenuLeftRight,
    AXIS_MenuAltUpDown,
    AXIS_MenuAltLeftRight,
    AXIS_FrobAnalog,
    AXIS_JumpAnalog,
    AXIS_Count
};

#endif // GAME_INPUT_INPUTACTIONS_H
