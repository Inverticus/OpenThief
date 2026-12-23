#ifndef GAME_PLAYER_FNEWGAMEOPTIONSRECORD_H
#define GAME_PLAYER_FNEWGAMEOPTIONSRECORD_H

#include "Game/Inventory/FLoadoutItemArray.h"

// Garrett's property newGameOptions: what the next mission starts with. The names are the script's; the
// "gi_" values are copied to the global integers of the same name (dif_LootPercent, ...).
struct FNewGameOptionsRecord
{
    INT options_gi_dif_currdifficulty;          // 0x00
    INT options_gi_dif_LootPercent;             // 0x04
    INT options_gi_dif_SpecialLoot;             // 0x08
    INT options_gi_dif_MinBlackjack;            // 0x0C
    INT options_gi_dif_MaxBlackjack;            // 0x10
    INT options_gi_dif_MinKill;                 // 0x14
    INT options_gi_dif_MaxKill;                 // 0x18
    INT options_gi_dif_DontBlackjackNonComb;    // 0x1C
    INT options_gi_dif_DontKillNonComb;         // 0x20
    INT options_gi_dif_MaxDetected;             // 0x24
    INT options_gi_dif_MaxCorpsesFound;         // 0x28
    INT options_gi_dif_AISenses;                // 0x2C
    INT options_gi_dif_AICombat;                // 0x30
    INT options_gi_dif_AIDensity;               // 0x34
    INT options_gi_dif_PlayerDamageResistance;  // 0x38
    INT options_gi_dif_TimeLimit;               // 0x3C
    INT options_gi_meta_MissionHandDrawnMapIndex_0; // 0x40
    INT options_gi_meta_MissionHandDrawnMapIndex_1; // 0x44
    INT options_gi_meta_MissionHandDrawnMapIndex_2; // 0x48
    INT options_gi_meta_MissionHandDrawnMapIndex_3; // 0x4C
    INT options_gi_meta_MissionHandDrawnMapIndex_4; // 0x50
    INT options_gi_firstHandDrawnMap;           // 0x54
    FLoadoutItemArray options_initial_inventory; // 0x58
};

#endif // GAME_PLAYER_FNEWGAMEOPTIONSRECORD_H
