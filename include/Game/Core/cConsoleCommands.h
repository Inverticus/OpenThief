#ifndef GAME_CORE_CCONSOLECOMMANDS_H
#define GAME_CORE_CCONSOLECOMMANDS_H

#include "Core/CoreClasses.h"
#include "Game/Core/cIntArray.h"

class FExec;

struct cQueuedCommand
{
    ~cQueuedCommand() { delete m_Text; }

    FString* m_Text;                    // 0x00
};

// What the engine asks first about a console command.
class cConsoleCommands
{
public:
    cConsoleCommands();
    virtual ~cConsoleCommands();

    int Exec(const char* Command, FOutputDevice& Out); // whether the windows or m_Next took it

    FExec* m_Next;                      // 0x04, asked after the windows
    int m_RunningQueue;                 // 0x08
    cPtrArray<cQueuedCommand> m_Queue;  // 0x0C, run after the next command
};

cConsoleCommands* GetConsoleCommands();

#endif // GAME_CORE_CCONSOLECOMMANDS_H
