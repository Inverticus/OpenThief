#include <new>

#include "Core/CoreClasses.h"
#include "Game/Core/RegisterClass.h"

// What Unreal's IMPLEMENT_CLASS and an empty class leave of the native script classes of package Core.

// FUNCTION: 0x1099F1B0
ULinkDataObject::~ULinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099F280 ??_GULinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x10ADD850
IMPLEMENT_INTERNAL_CONSTRUCTOR(UBitfieldEnum)

// FUNCTION: 0x10AEF9B0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UBitfieldProperty)
