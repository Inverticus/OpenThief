#ifndef GAME_CORE_SHUTDOWN_H
#define GAME_CORE_SHUTDOWN_H

typedef void (*ShutdownCallback)(void* Context);

struct cShutdownEntry
{
    ShutdownCallback m_Callback;
    void* m_Context;
};

// Up to 32 functions to run when the game ends, however it ends.
void AddShutdownCallback(ShutdownCallback Callback, void* Context);
void RunShutdownCallbacks();

// Ends the process at once, after the shutdown callbacks. Starts the next level's process if one is due.
void ForceExit();

bool IsDebuggerAttached();
int IsLevelChangePending();
void RelaunchForLevelChange();
void ShutdownRenderer(int);

#endif // GAME_CORE_SHUTDOWN_H
