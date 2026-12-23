#ifndef GAME_CORE_CSEHEXCEPTION_H
#define GAME_CORE_CSEHEXCEPTION_H

struct EXCEPTION_POINTERS
{
    struct EXCEPTION_RECORD* ExceptionRecord;
    struct CONTEXT* ContextRecord;
};

// A processor or system exception ("ACCESS_VIOLATION"), rethrown as a C++ one. WinMain catches it
// and writes the crash log.
class CSEHException
{
public:
    CSEHException(int Type, const char* Name, const char* Description, EXCEPTION_POINTERS* Info);

    int m_Type;                         // 0x00: 0x20 when unknown
    EXCEPTION_POINTERS* m_Info;         // 0x04
    char m_Name[0x101];                 // 0x08
    char m_Description[0xC01];          // 0x109
};

// Writes the crash log with the call stack, then ends the game.
void LogCrash(EXCEPTION_POINTERS* Info, const char* Description);
void LogException(CSEHException* Exception);

#endif // GAME_CORE_CSEHEXCEPTION_H
