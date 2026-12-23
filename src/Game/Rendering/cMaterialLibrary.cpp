#include "Game/Rendering/cMaterialLibrary.h"

#include <string.h>

#include "Game/Rendering/cMaterial.h"

// True where the texture filter list is not used.
extern bool DAT_10ffc855;

// FUNCTION: 0x1093AED0
int cMaterialLibrary::GetCategoryIndex(const cString* Name)
{
    int Index = 0;
    std::vector<cString, cStlAllocator<cString> >::iterator Category = m_Categories.begin();
    std::vector<cString, cStlAllocator<cString> >::iterator End = m_Categories.end();
    for (; Category != End; ++Category, ++Index)
    {
        const char* Wanted = "";
        if (Name->m_Text)
            Wanted = Name->m_Text;
        if (_stricmp(**Category, Wanted) == 0)
            return Index;
    }
    return -1;
}

// FUNCTION: 0x1093B3A0
void cMaterialLibrary::AddMaterial(cMaterial* Material)
{
    if (Material)
    {
        cString Key(Material->m_Name);
        if (Key.m_Text)
            _strlwr(Key.m_Text);
        Insert(Key, Material);
    }
}

// FUNCTION: 0x1093BCB0
int cMaterialLibrary::GetUseCount(const cMaterial* Material)
{
    cMaterial* Found;
    if (FindMaterial(Material->m_Name, &Found))
        return Found->m_Users;
    return -1;
}

// FUNCTION: 0x1093C7F0
void cMaterialLibrary::ClearMaterialFilter()
{
    if (!DAT_10ffc855)
        m_Filter.clear();
}

// FUNCTION: 0x1093D1B0
void cMaterialLibrary::AddMaterialFilter(const char* Name)
{
    if (!DAT_10ffc855 && Name && *Name)
        m_Filter.insert(cString(Name));
}

// FUNCTION: 0x1093AF30 ?Insert@?$cHashTable@VcString@@PAVcMaterial@@V?$cHashTraits@VcString@@@@@@QAEHABVcString@@ABQAVcMaterial@@@Z
// FUNCTION: 0x1093B040 ?Rehash@?$cHashTable@VcString@@PAVcMaterial@@V?$cHashTraits@VcString@@@@@@AAEXH@Z
// FUNCTION: 0x1093B450 ?Clear@?$cHashTable@VcString@@PAVcMaterial@@V?$cHashTraits@VcString@@@@@@QAEXH@Z
// FUNCTION: 0x1093C750 ??1?$cHashTable@VcString@@PAVcMaterial@@V?$cHashTraits@VcString@@@@@@QAE@XZ
template class cHashTable<cString, cMaterial*>;

// FUNCTION: 0x10939730 ?Next@?$cHashIterator@V?$cHashTable@VcString@@PAVcMaterial@@V?$cHashTraits@VcString@@@@@@@@QAEXXZ
template void cHashIterator<cHashTable<cString, cMaterial*> >::Next();
