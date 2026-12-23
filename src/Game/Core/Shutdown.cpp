#include "Game/Core/Shutdown.h"
#include "Game/Core/cAllocator.h"

typedef int (__stdcall* FARPROC)();
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleA(const char* Name);
extern "C" __declspec(dllimport) FARPROC __stdcall GetProcAddress(void* Module, const char* Name);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) int __stdcall TerminateProcess(void* Process, unsigned int ExitCode);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long Milliseconds);

extern cShutdownEntry GShutdownEntries[32];
extern int GShutdownEntryCount;
extern bool GShutdownEntriesLocked;

#define NOT_AVAILABLE ((FARPROC)0xFFFFFFFF)
extern FARPROC GIsDebuggerPresent;      // Windows 95 has none

// FUNCTION: 0x10906CB0
void RunShutdownCallbacks()
{
    while (GShutdownEntriesLocked)
        Sleep(50);
    GShutdownEntriesLocked = true;
    for (int i = 0; i < GShutdownEntryCount; i++)
    {
        GShutdownEntries[i].m_Callback(GShutdownEntries[i].m_Context);
        GShutdownEntries[i].m_Callback = 0;
        GShutdownEntries[i].m_Context = 0;
    }
    GShutdownEntryCount = 0;
    GShutdownEntriesLocked = false;
}

// FUNCTION: 0x10906D20
bool IsDebuggerAttached()
{
    if (!GIsDebuggerPresent)
    {
        void* Module = GetModuleHandleA("kernel32.dll");
        if (Module)
            GIsDebuggerPresent = GetProcAddress(Module, "IsDebuggerPresent");
    }
    if (!GIsDebuggerPresent)
        GIsDebuggerPresent = NOT_AVAILABLE;
    if (GIsDebuggerPresent == NOT_AVAILABLE)
        return false;
    return GIsDebuggerPresent() == 1;
}

// FUNCTION: 0x10906D80
void ForceExit()
{
    if (IsLevelChangePending())
        GetAllocator()->Unknown1C(0);
    RunShutdownCallbacks();
    RelaunchForLevelChange();
    ShutdownRenderer(1);
    TerminateProcess(GetCurrentProcess(), -1);
}
