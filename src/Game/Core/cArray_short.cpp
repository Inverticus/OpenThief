#include "Game/Core/cArray.h"

// FUNCTION: 0x10942C60 ?SetCount@?$cArray@F@@QAEXH@Z
// FUNCTION: 0x10943160 ??1?$cArray@F@@QAE@XZ
// FUNCTION: 0x109435A0 ?Append@?$cArray@F@@QAEHABF@Z
template void cArray<short>::SetCount(int Count);
template cArray<short>::~cArray();
template int cArray<short>::Append(const short& Item);
