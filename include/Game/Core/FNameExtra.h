#ifndef GAME_CORE_FNAMEEXTRA_H
#define GAME_CORE_FNAMEEXTRA_H

#include "Core/Core.h"
#include "Game/Core/cString.h"

// FName's members that Core/Core.h does not declare: Extra(Name).GetText().
class FNameExtra : public FName
{
public:
    cString GetText() const;
};

inline const FNameExtra& Extra(const FName& Name)
{
    return (const FNameExtra&)Name;
}

#endif // GAME_CORE_FNAMEEXTRA_H
