#ifndef GAME_CORE_LOCALIZEDFILES_H
#define GAME_CORE_LOCALIZEDFILES_H

#include "Game/Core/cString.h"

// The .bik file of the movie for the language settings in use: its name has their suffix.
cString GetLocalizedMovie(const cString& Name);
// The path without that suffix.
cString StripLocalizedSuffix(const cString& Path);

#endif // GAME_CORE_LOCALIZEDFILES_H
