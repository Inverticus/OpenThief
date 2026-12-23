#ifndef GAME_CORE_CGAMESYSTEMS_H
#define GAME_CORE_CGAMESYSTEMS_H

#include "Game/Core/cEngineSystems.h"
#include "Game/Core/cRefPtr.h"

class cActorRegistrar;
class cArrowPhysicsManager;
class cAxisPresses;
class cBombManager;
class cBookManager;
class cBowManager;
class cClimbables;
class cDifficulty;
class cDoorFrobManager;
class cDoorListener;
class cGameSounds;
class cHeadFader;
class cHighlightMgr;
class cLockPlateManager;
class cLockSystem;
class cLockTurner;
class cMechanicalEye;
class cMeleeWeaponManager;
class cMissionEntry;
class cMissionExit;
class cPickupManager;
class cPlayerDeathTimer;
class cRopeArrowManager;
class cScriptedAnimManager;
class cSoundVolumeListener;
class cSpellWeaponManager;
class cStoreWindows;
class cThrowManager;
class cWaterManager;

// The managers only Thief 3 has, one pointer each. GEngineSystems points to the same object.
struct cGameSystems : public cEngineSystems
{
    cGameSystems();
    virtual ~cGameSystems();
    virtual void CreateManagers();
    virtual void DeleteManagers();

    cBowManager* m_Bows;                // 0xD8
    cBombManager* m_Bombs;              // 0xDC
    cBookManager* m_Books;              // 0xE0
    cDoorFrobManager* m_DoorFrobs;      // 0xE4
    cHighlightMgr* m_Highlights;        // 0xE8
    cPickupManager* m_Pickups;          // 0xEC
    cThrowManager* m_Throws;            // 0xF0
    cMeleeWeaponManager* m_MeleeWeapons; // 0xF4
    cSpellWeaponManager* m_SpellWeapons; // 0xF8
    cLockSystem* m_LockSystem;          // 0xFC
    cWaterManager* m_Water;             // 0x100
    cLockTurner* m_LockTurner;          // 0x104
    cClimbables* m_Climbables;          // 0x108
    cActorRegistrar* m_ActorRegistrar;  // 0x10C
    cArrowPhysicsManager* m_ArrowPhysics; // 0x110
    cSoundVolumeListener* m_SoundVolumes; // 0x114
    cLockPlateManager* m_LockPlates;    // 0x118
    cRopeArrowManager* m_RopeArrows;    // 0x11C
    cGameSounds* m_Sounds;              // 0x120
    cPlayerDeathTimer* m_DeathTimer;    // 0x124
    cHeadFader* m_HeadFader;            // 0x128
    int Unknown12C;
    cAxisPresses* m_AxisPresses;        // 0x130
    cDoorListener* m_DoorListener;      // 0x134
    cStoreWindows* m_StoreWindows;      // 0x138
    cMechanicalEye* m_MechanicalEye;    // 0x13C
    class Class_10E6FCBC* Unknown140;   // actors with a time each, kept in the saved game
    int Unknown144;
    cRefPtr<cRefCounted> Unknown148;
    cDifficulty* m_Difficulty;          // 0x14C
    cMissionEntry* m_EnterMission;      // 0x150
    cMissionExit* m_ExitMission;        // 0x154
    cScriptedAnimManager* m_ScriptedAnims; // 0x158
    int Unknown15C;
    int Unknown160;
    bool Unknown164;
};

extern cGameSystems* GGameSystems;      // 0x10F3A3D8

#endif // GAME_CORE_CGAMESYSTEMS_H
