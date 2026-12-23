#include "Game/UI/cFont.h"

// FUNCTION: 0x1091AD50 ?Insert@?$cHashTable@VcString@@PAVcFont@@V?$cHashTraits@VcString@@@@@@QAEHABVcString@@ABQAVcFont@@@Z
// FUNCTION: 0x1091AE30 ?Rehash@?$cHashTable@VcString@@PAVcFont@@V?$cHashTraits@VcString@@@@@@AAEXH@Z
// FUNCTION: 0x1091B370 ?Clear@?$cHashTable@VcString@@PAVcFont@@V?$cHashTraits@VcString@@@@@@QAEXH@Z
// FUNCTION: 0x1091C820 ??1?$cHashTable@VcString@@PAVcFont@@V?$cHashTraits@VcString@@@@@@QAE@XZ
template class cHashTable<cString, cFont*>;

// FUNCTION: 0x1091AF10 ?SetCount@?$cObjectArray@UcFontMapping@@@@QAEXH@Z
// FUNCTION: 0x1091B3F0 ??1?$cObjectArray@UcFontMapping@@@@QAE@XZ
// FUNCTION: 0x1091B560 ?CopyFrom@?$cObjectArray@UcFontMapping@@@@QAEXABV1@@Z
template class cObjectArray<cFontMapping>;

// FUNCTION: 0x1091DEE0
cFont* cFontManager::GetFont(int Font)
{
    cFont* Result = FindFont(GetFontName(Font));
    return Result;
}
