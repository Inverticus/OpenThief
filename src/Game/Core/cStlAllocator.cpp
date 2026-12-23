#include "Game/Core/cStlAllocator.h"
#include "Game/Core/cActorManager.h"

// Each size of item has its own copy.

// FUNCTION: 0x10A4C0D0 ?allocate@?$cStlAllocator@UcNode@cManagedActorIterator@@@@QAEPAUcNode@cManagedActorIterator@@IPBX@Z
template class cStlAllocator<cManagedActorIterator::cNode>;

// FUNCTION: 0x10A4C130 ?allocate@?$cStlAllocator@PAX@@QAEPAPAXIPBX@Z
template class cStlAllocator<void*>;
