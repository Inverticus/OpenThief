#ifndef GAME_CORE_CENGINESYSTEMS_H
#define GAME_CORE_CENGINESYSTEMS_H

#include "Game/Core/cString.h"

class APlayerController;
class APlayerPawn;
class AT3PlayerController;
class ULevel;
class cActorManager;
class cCauseManager;
class cDelayedDeleter;
class cFootstepListener;
class cForceFeedback;
class cHealthManager;
class cNavMesh;
class cRadiusPinger;
class cRigidAttachmentManager;
class cRotatingActorManager;
class cStimulusManager;
class cT3Camera;
class cVolumeManager;

// The managers the engine's half of the game code shares, one pointer each. The object behind the
// pointer is always a cGameSystems, which adds the ones only Thief 3 has.
struct cEngineSystems
{
    cEngineSystems();
    virtual ~cEngineSystems();
    virtual void CreateManagers();
    virtual void DeleteManagers();
    virtual cString GetClassPath(const cString& ClassName);
    virtual void StartPlaying(AT3PlayerController* Controller, APlayerPawn* Pawn, bool A);
    virtual void Unknown14();
    virtual void ClearPlayer();
    virtual void SetPlayer(AT3PlayerController* Controller, APlayerPawn* Pawn);

    bool m_Initialized;                 // 0x04
    APlayerPawn* m_PlayerPawn;          // 0x08
    AT3PlayerController* m_PlayerController; // 0x0C
    cT3Camera* m_Camera;                // 0x10
    cActorManager* m_DestroySpawner;    // 0x14, makes what an actor leaves behind when it is destroyed
    cActorManager* m_SpawnSpawner;      // 0x18, makes what comes with an actor when it is spawned
    class Class_10E6BE98* m_ActorDestroyer; // 0x1C, announces MSG_ActorDestroyed and queues the actor
    cActorManager* m_LifetimeManager;   // 0x20, actors that go away after a time
    cActorManager* m_HealthDamageListener; // 0x24
    class Class_10E6BEA8* m_DeletionQueue; // 0x28, actors that go away at the end of the frame
    cActorManager* m_ProximityTriggers; // 0x2C
    cActorManager* m_FireManager;       // 0x30, flammable and burning actors
    class Class_10E6BBD0* m_ActorSounds; // 0x34, the sounds of spawning, being there and destruction
    class Class_10E6BBCC* Unknown38;
    class Class_10E6BEA0* Unknown3C;
    class Class_10E6BD68* Unknown40;
    cRadiusPinger* m_RadiusPinger;      // 0x44
    class Class_10E6BB0C* Unknown48;
    cVolumeManager* m_VolumeManager;    // 0x4C
    class Class_10E664F8* m_Teleporters; // 0x50, volumes with TeleportInfo
    class Class_10E664B0* m_HitGroundNotifier; // 0x54, sends MSG_HitGround
    cDelayedDeleter* m_DelayedDeleter;  // 0x58
    class Class_10E6BA58* Unknown5C;
    cActorManager* m_ParticleStimuli;   // 0x60, emitters whose particles carry a stimulus
    cRigidAttachmentManager* m_RigidAttachments; // 0x64
    class Class_10E6B9F8* Unknown68;
    cActorManager* m_DelayedSpawns;     // 0x6C
    class Class_10E6B598* m_PlayedTimer; // 0x70, how long the mission was played
    cActorManager* Unknown74;
    cActorManager* m_StickingActors;    // 0x78, arrows and the like, stuck to what they hit
    cRotatingActorManager* m_RotatingActors; // 0x7C
    class cCollisionFilterLists* Unknown80;
    cActorManager* Unknown84;
    cFootstepListener* m_FootstepListener; // 0x88
    cActorManager* m_LightManager;      // 0x8C, actors with a LightingBehavior
    class Class_10E6B488* m_OutOfWorld; // 0x90
    cForceFeedback* m_ForceFeedback;    // 0x94
    class Class_10E6B614* Unknown98;
    cCauseManager* m_CauseManager;      // 0x9C
    class Class_10E5D370* m_PuddleMarks; // 0xA0, the footprints of whoever stepped into a puddle
    cNavMesh* m_NavMesh;        // 0xA4
    class Class_10E5BC44* UnknownA8;
    class Class_10E6B5B8* UnknownAC;
    cHealthManager* m_HealthManager;    // 0xB0
    cStimulusManager* m_StimulusManager; // 0xB4
    class Class_10EC1A18* UnknownB8;
    class Class_10E79488* UnknownBC;
    class Class_10BEA1A0* UnknownC0;
    char UnknownC4[0x8];
    ULevel** m_Level;                   // 0xCC, points to the pointer to the level the game is in
    float m_MouseSensitivity;           // 0xD0, [Engine.PlayerInput] MouseSensitivity
    bool UnknownD4;                     // cGameSystems goes on at 0xD8
};

extern cEngineSystems* GEngineSystems;  // 0x10F35DEC

#endif // GAME_CORE_CENGINESYSTEMS_H
