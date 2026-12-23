#ifndef GAME_RENDERING_CMATERIALLIBRARY_H
#define GAME_RENDERING_CMATERIALLIBRARY_H

#include <set>
#include <vector>

#include "Game/Core/cHashTable.h"
#include "Game/Core/cStlAllocator.h"
#include "Game/Core/cString.h"

class cMaterial;

// Orders names without case; an empty name sorts before every other.
struct cMaterialNameLess
{
    bool operator()(const cString& A, const cString& B) const
    {
        if (A.IsEmpty())
            return true;
        return B.GetLength() > 0 && _stricmp(*A, *B) < 0;
    }
};

// The materials, by lower case name, and their categories.
class cMaterialLibrary : public cHashTable<cString, cMaterial*>
{
public:
    bool FindMaterial(const cString& Name, cMaterial** Material); // false if none has that name
    cMaterial* LoadMaterial(const cString* Name, int Unknown1, int Unknown2); // the material of that name
    void ReleaseMaterial(cMaterial* Material);                                   // gives it back
    void AddMaterial(cMaterial* Material);
    int GetUseCount(const cMaterial* Material);                                  // -1 if it is not here
    int GetCategoryIndex(const cString* Name);                                   // -1 if there is none

    // The names of the materials the texture filter list applies to.
    void ClearMaterialFilter();
    void AddMaterialFilter(const char* Name);

    std::vector<cString, cStlAllocator<cString> > m_Categories; // 0x1C
    char Unknown30[0x1C2C];
    std::set<cString, cMaterialNameLess, cStlAllocator<cString> > m_Filter; // 0x1C5C
};

extern cMaterialLibrary* DAT_10f323fc;

#endif // GAME_RENDERING_CMATERIALLIBRARY_H
