#ifndef GAME_AI_CANIMUSETABLE_H
#define GAME_AI_CANIMUSETABLE_H

#include <vector>

#include "Core/Core.h"
#include "Game/Core/cHashTable.h"

// How much each animation has been picked, so that the controllers can prefer the ones seen less.
// The animation controllers share one table, which lives while any of them does.
class cAnimUseTable : public cHashTable<FName, float>
{
public:
    float SumValues(const std::vector<FName>& Anims);

    int m_RefCount;                     // 0x1C
};

extern cAnimUseTable* GAnimUseTable;

#endif // GAME_AI_CANIMUSETABLE_H
