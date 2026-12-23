#ifndef GAME_PLAYER_GARRETTSEARCH_H
#define GAME_PLAYER_GARRETTSEARCH_H

class AGarrett;
class APawn;

// The AI that AGarrett::closestAIInRange holds, if it is a pawn.
APawn* __stdcall GetClosestAIInRange(AGarrett* Garrett);

// Looks for a railing to vault in front of Garrett and keeps it in railToVault and railToVaultNormal.
bool FindRailingToVault(AGarrett* Garrett);

// Whether nothing is in the way of standing up again.
bool CanStandUp(AGarrett* Garrett);

#endif // GAME_PLAYER_GARRETTSEARCH_H
