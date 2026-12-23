#ifndef GAME_AI_AIENUMS_H
#define GAME_AI_AIENUMS_H

// Enums of the game's scripts that the script class headers do not declare.

// Engine.Pawn: how much of an AI runs. Distant ones think less.
enum eAILODLevel
{
    AILOD_Running,
    AILOD_Basic,
    AILOD_Minimal,
    AILOD_Off
};

// Engine.Actor: whether an actor lives.
enum eHealthState
{
    HealthState_Alive,
    HealthState_Dead,
    HealthState_Disabled,
    HealthState_None
};

// Engine.Actor: what kind of body an AI leaves.
enum eBodyType
{
    BodyType_Human,
    BodyType_Monster,
    BodyType_Animal,
    BodyType_Bot
};

// Engine.Actor: how a weapon is held.
enum eWeaponStance
{
    eWS_NONE,
    eWS_SWORD,
    eWS_BLACKJACK,
    eWS_BOW,
    eWS_HAMMER,
    eWS_RIFLE,
    eWS_PISTOL,
    eWS_GRENADE,
    eWS_ITEM,
    eWS_BOTWEAPON,
    eWS_DAGGER,
    eWS_BITE,
    eWS_MAGICWAND,
    eWS_FAKEMELEE
};

// AICore.AIBehaviorModel: why an AI tells somebody off.
enum WarnReason
{
    WARN_NONE,
    WARN_BUMPED,
    WARN_STAREDAT,
    WARN_ODDBEHAVIOR,
    WARN_THREATENED,
    WARN_DAMAGED,
    WARN_HACKING,
    WARN_KILLEDALLY,
    WARN_STEALING,
    WARN_HITBYJUNK,
    WARN_DAMAGEANOTHER,
    WARN_VANDALISM,
    WARN_INTRUSION
};

// AICore.AIFactionModel: what one faction thinks of another.
enum EFactionDisposition
{
    DISPOSITION_HOSTILE,
    DISPOSITION_FEARFUL,
    DISPOSITION_NEUTRAL,
    DISPOSITION_FRIENDLY,
    DISPOSITION_ALLIED
};

// AICore.AIContextVolume: what a disposition becomes inside it.
enum ERemappedDisposition
{
    CHANGETO_HOSTILE,
    CHANGETO_FEARFUL,
    CHANGETO_NEUTRAL,
    CHANGETO_FRIENDLY,
    CHANGETO_ALLIED
};

// Properties of the AI's pawns, models and volumes.
enum EAIProperty
{
    PROP_NotMoveableRender = 0x8003E8,
    PROP_POVBoneName = 0x10005D0,       // AAIPawn's: the bone it looks with
    PROP_BodyType = 0x20006BF,          // AAIPawn's: an eBodyType, one byte
    PROP_RemapHostileTo = 0x20004A9,    // AAIContextVolume's
    PROP_RemapFearfulTo = 0x20004AA,
    PROP_RemapNeutralTo = 0x20004AB,
    PROP_RemapFriendlyTo = 0x20004AC,
    PROP_RemapAlliedTo = 0x20004AD,
    PROP_FactionGUID = 0x4040025D,      // AAIFactionModel's, as are the dispositions
    PROP_DispositionVsFaction0 = 0x4200025E, // the factions 0 to 9 follow each other
    PROP_DispositionVsFaction10 = 0x420003A4, // as do 10 to 19
    PROP_DispositionVsPlayer = 0x420004A8
};

#endif // GAME_AI_AIENUMS_H
