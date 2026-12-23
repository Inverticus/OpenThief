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

#endif // GAME_AI_AIENUMS_H
