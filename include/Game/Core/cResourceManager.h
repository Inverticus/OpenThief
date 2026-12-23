#ifndef GAME_CORE_CRESOURCEMANAGER_H
#define GAME_CORE_CRESOURCEMANAGER_H

#include "Core/VTable.h"

class cString;
class cResource;

enum EResourceType
{
    RESTYPE_Texture = 8,
    RESTYPE_Movie = 9,
    RESTYPE_Sound = 12
};

// Keeps the game's resources and finds their files in the paths of the .ini.
class cResourceManager
{
public:
    UNKNOWN_VIRTUALS(0, 13);
    virtual void AddRef(cResource* Resource);
    virtual void Release(cResource* Resource);
    UNKNOWN_VIRTUALS(15, 9);
    virtual bool FindFile(const char* Name, int Type, cString* Path, int Unknown);
};

cResourceManager* GetResourceManager();

#endif // GAME_CORE_CRESOURCEMANAGER_H
