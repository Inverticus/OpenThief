#ifndef GAME_CORE_MESSAGES_H
#define GAME_CORE_MESSAGES_H

// The messages cMessageRouter delivers. Most are named after the trigger condition that waits for them.
// A number that is missing here is one nobody has identified yet.
enum EMessage
{
    MSG_PropertyChanged = 0x01,
    MSG_LinkAdded = 0x03,
    MSG_LinkRemoved = 0x04,
    MSG_ActorMoved = 0x05,
    MSG_HitGround = 0x06,               // "When my object contacts the ground."
    MSG_DoorStateChanged = 0x07,
    MSG_BodyStateChanged = 0x09,        // of a cCharacterBody: it left the ground, landed, climbs
    MSG_TimerStarted = 0x0A,
    MSG_TimerExpired = 0x0B,
    MSG_ArrowStuck = 0x0D,              // in what it hit
    MSG_Footstep = 0x0E,
    MSG_PuddleSteppedOn = 0x0F,
    MSG_Frobbed = 0x10,
    MSG_UsedFromInventory = 0x11,
    MSG_Activated = 0x12,
    MSG_InventoryCountChanged = 0x1D,
    MSG_StimulusReceived = 0x20,
    MSG_HealthDamage = 0x21,
    MSG_HealthStateChanged = 0x22,
    MSG_DamageLevelChanged = 0x23,
    MSG_ActorSpawned = 0x24,
    MSG_ActorLoaded = 0x25,             // from a map or a saved game
    MSG_ActorDeleted = 0x26,            // the object goes away
    MSG_ActorDestroyed = 0x27,          // something destroyed it in the game; MSG_ActorDeleted follows
    MSG_VolumeEntered = 0x28,
    MSG_VolumeExited = 0x29,
    MSG_NoteTrack = 0x2A,               // an animation reached a note
    MSG_AnimEnded = 0x2C,               // on one of the actor's mesh channels: it is over or was stopped
    MSG_BookFrobbed = 0x39,
    MSG_LockPickStarted = 0x3A,         // the player frobbed a lock that has no key but can be picked
    MSG_Highlighted = 0x33,             // the player looks at it from near
    MSG_Unhighlighted = 0x34,
    MSG_FiredByPlayer = 0x3B,
    MSG_Thrown = 0x3C,
    MSG_ScriptedAnimStarted = 0x3D,     // by a trigger action, on the sender
    MSG_PlayerAnimEnded = 0x3E,         // the data is the EPlayerAnim
    MSG_StoreOpened = 0x44,
    MSG_StoreClosed = 0x45,
    MSG_FenceOpened = 0x46,
    MSG_FenceClosed = 0x47,
    MSG_Unknown48 = 0x48,               // a store owner or fence hears it
    MSG_Unknown49 = 0x49,               // likewise
    MSG_PlayerStateChanged = 0x4A,      // of the body or the arms
    MSG_BodyDropped = 0x4D,
    MSG_LootSold = 0x4E,
    MSG_ItemPurchased = 0x4F,
    MSG_BodyDiscovered = 0x51,
    MSG_KilledByPlayer = 0x52,
    MSG_DisabledByPlayer = 0x53,
    MSG_KilledByAI = 0x54,
    MSG_PlayerSeen = 0x55,
    MSG_PatrolPointReached = 0x56,
    MSG_AIStateChanged = 0x57,          // behavior and alert states
    MSG_CriminalResponse = 0x58,
    MSG_MapLoading = 0x59,
    MSG_MapStarted = 0x5A,
    MSG_Unknown5B = 0x5B,               // the global data's temporary values go
    MSG_PlayerSpawned = 0x5C,
    MSG_FlagChanged = 0x60,
    MSG_GlobalIntChanged = 0x61,
    MSG_Propagated = 0x68,              // a trigger script's own message, a string
    MSG_MatineeStarted = 0x69,
    MSG_MatineeFinished = 0x6A,
    MSG_InterpolationPointReached = 0x6B,
    MSG_MatineeTrigger = 0x6C,
    MSG_GoalStateChanged = 0x6F,
    MSG_ZoneChanged = 0x70,             // an actor's m_FleshBSPZone
    MSG_ElevatorStarted = 0x71,
    MSG_ElevatorStopped = 0x72,
    MSG_ElevatorReachedFloor = 0x73,
    MSG_TimePaused = 0x74,
    MSG_TimeResumed = 0x75,
    MSG_CombatChanged = 0x76,           // an AI enters or leaves combat
    MSG_MovieChanged = 0x77,            // an FMV begins, pauses, resumes or ends
    MSG_SpeechEnded = 0x78,             // an AI is done with a line
    MSG_GamepadPluggedIn = 0x79,
    MSG_GamepadRemoved = 0x7A,
    MSG_TravelStarting = 0x7C,
    MSG_SaveStarting = 0x7D,
    MSG_SaveFinished = 0x7E,
    MSG_Count = 130
};

#endif // GAME_CORE_MESSAGES_H
