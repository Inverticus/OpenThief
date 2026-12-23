#include "Game/Core/Config.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/GamesysPath.h"

// FUNCTION: 0x10978B80
cString __stdcall ResolveGamesysNetPath()
{
    char Path[0x80] = {0};
    if (IsProgrammer())
    {
        if (!Config::Instance()->GetText("Engine.Engine", "ProgrammerGamesysPath", Path, sizeof(Path), 0))
            appStrlen(Path); // the check that used the length is not in this build
    }
    else
    {
        if (!Config::Instance()->GetText("Engine.Engine", "DesignerGamesysPath", Path, sizeof(Path), 0))
            appStrlen(Path);
    }
    return cString(Path);
}
