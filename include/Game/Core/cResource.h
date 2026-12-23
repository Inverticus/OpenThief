#ifndef GAME_CORE_CRESOURCE_H
#define GAME_CORE_CRESOURCE_H

#include "Game/Core/cString.h"

// Something loaded from a file and shared between its users. Each kind of resource derives from it.
class cResource
{
public:
    cResource(int Type, const char* Name);

    virtual int GetType();
    virtual const cString& GetFileName();   // what to open
    virtual cString GetBaseName();          // of m_Name
    virtual void SetPath(const cString& Path);
    virtual const cString& GetPath();
    virtual int GetLoadedSize();
    virtual int GetMemorySize();
    virtual void LoadNow() = 0;             // waits until it is loaded
    virtual void ReleaseData() = 0;
    virtual int IsLoaded();
    virtual void Unknown10(int A, int B) = 0;
    virtual int GetUnknown18();
    virtual bool GetLoopPoints(int* Start, int* Length) = 0;
    virtual int GetDataSize() = 0;
    virtual int GetLength() = 0;
    virtual void AddRef() = 0;
    virtual void Release() = 0;
    virtual bool HasOwnFile() = 0;
    virtual ~cResource();

    int m_Type;                  // 0x04, an EResourceType
    cString m_Name;              // 0x08
    cString m_Path;              // 0x0C, opened instead of GetFileName() when not empty
    int m_LoadedSize;            // 0x10
    int m_TotalSize;             // 0x14
    int Unknown18;               // 0x18
};

#endif // GAME_CORE_CRESOURCE_H
