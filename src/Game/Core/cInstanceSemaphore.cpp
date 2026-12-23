#include <ctype.h>
#include <string.h>

#include "Game/Core/cInstanceSemaphore.h"

extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void* Security, long Count, long MaxCount, const char* Name);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* Object);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
const unsigned long ERROR_ALREADY_EXISTS = 183;

// Leaves the file name of a path, in lower case.
// FUNCTION: 0x10905EB0
void StripPath(char* Path, int Length)
{
    char* Out = Path;
    char* Cursor = Path + Length;
    while (Cursor > Path)
    {
        char C = *Cursor;
        if (C == '\\' || C == '/' || C == ':')
            break;
        Cursor--;
    }
    if (Cursor != Path)
    {
        do
        {
            char* Next = Cursor + 1;
            Cursor = Cursor + 1;
            *Out = *Next;
            Out = Out + 1;
        } while (*Cursor != 0);
    }
    while (*Path != 0)
    {
        *Path = (char)tolower(*Path);
        Path = Path + 1;
    }
}

// FUNCTION: 0x10905E90
cInstanceSemaphore::cInstanceSemaphore(int)
{
    m_Semaphore = INVALID_HANDLE;
    m_AlreadyExists = false;
}

// FUNCTION: 0x10905F10
cInstanceSemaphore::~cInstanceSemaphore()
{
    Close();
    m_Semaphore = INVALID_HANDLE;
}

// FUNCTION: 0x10905F40
bool cInstanceSemaphore::Acquire(const char* Program)
{
    memset(m_Name, 0, sizeof(m_Name));
    strcpy(m_Name, "$$s$$");
    strcpy(m_Name + 5, Program);
    StripPath(m_Name + 5, strlen(m_Name) - 5);
    m_Semaphore = CreateSemaphoreA(0, 0, 1, m_Name);
    if (m_Semaphore != 0)
    {
        if (GetLastError() == ERROR_ALREADY_EXISTS)
        {
            m_AlreadyExists = true;
            CloseHandle(m_Semaphore);
            m_Semaphore = INVALID_HANDLE;
        }
    }
    return !m_AlreadyExists;
}

// FUNCTION: 0x10905E60
void cInstanceSemaphore::Close()
{
    if (m_Semaphore != INVALID_HANDLE)
    {
        CloseHandle(m_Semaphore);
        m_Semaphore = INVALID_HANDLE;
    }
}
