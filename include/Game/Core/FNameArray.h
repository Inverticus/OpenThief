#ifndef GAME_CORE_FNAMEARRAY_H
#define GAME_CORE_FNAMEARRAY_H

#include "Core/Core.h"

// TArray<FName>, with a member that Core/Core.h does not declare.
class FNameArray : public TArray<FName>
{
public:
    UBOOL FindItem(const FName& Item, INT& Index);
};

#endif // GAME_CORE_FNAMEARRAY_H
