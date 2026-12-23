#include <new>

#include "Engine/EngineClasses.h"
#include "T3Game/T3GameClasses.h"
#include "Game/Core/RegisterClass.h"

// What Unreal's IMPLEMENT_CLASS and an empty class leave of the native script classes of package T3Game.

// FUNCTION: 0x10AB3CC0 ??0UT3GameRegistrar@@QAE@XZ
// FUNCTION: 0x10AB3D50
IMPLEMENT_INTERNAL_CONSTRUCTOR(UT3GameRegistrar)

// FUNCTION: 0x10AB3D60 ??0AWakeupCameraPoint@@QAE@XZ
// FUNCTION: 0x10AB3D80 ??_GAWakeupCameraPoint@@UAEPAXI@Z
// FUNCTION: 0x10AB3DB0
AWakeupCameraPoint::~AWakeupCameraPoint()
{
    ConditionalDestroy();
}

// FUNCTION: 0x10AB3E00 ??0ADifficultyInfo@@QAE@XZ
// FUNCTION: 0x10AB3E20 ??_GADifficultyInfo@@UAEPAXI@Z
// FUNCTION: 0x10AB3E50
ADifficultyInfo::~ADifficultyInfo()
{
    ConditionalDestroy();
}

// FUNCTION: 0x10AB3F30 ??_GAExitMissionInfo@@UAEPAXI@Z
// FUNCTION: 0x10AB3F60
AExitMissionInfo::~AExitMissionInfo()
{
    ConditionalDestroy();
}

// FUNCTION: 0x10AB4000 ??0ASpellProjectile@@QAE@XZ
// FUNCTION: 0x10AB4020 ??_GASpellProjectile@@UAEPAXI@Z
// FUNCTION: 0x10AB4050
ASpellProjectile::~ASpellProjectile()
{
    ConditionalDestroy();
}

// FUNCTION: 0x10AB40A0
IMPLEMENT_STATIC_CLASS(UT3GameRegistrar)

// FUNCTION: 0x10AB4170
IMPLEMENT_STATIC_CLASS_LINKS(UT3GameRegistrar)

// FUNCTION: 0x10AB4280
IMPLEMENT_STATIC_CLASS_LINKS(ULockLinkDataObject)

// FUNCTION: 0x10AB4390
IMPLEMENT_STATIC_CLASS_LINKS(USpawnPoolLinkDataObject)

// FUNCTION: 0x10AB44A0
IMPLEMENT_STATIC_CLASS_LINKS(ULockTickLinkDataObject)

// FUNCTION: 0x10AB45B0
IMPLEMENT_STATIC_CLASS_LINKS(UInventorySwitchLinkDataObject)

// FUNCTION: 0x10AB46C0
IMPLEMENT_STATIC_CLASS_LINKS(URopeArrowSpawnLinkDataObject)

// FUNCTION: 0x10AB47D0
IMPLEMENT_STATIC_CLASS_LINKS(ADifficultyInfo)

// FUNCTION: 0x10AB48E0
IMPLEMENT_STATIC_CLASS_LINKS(AEnterMissionInfo)

// FUNCTION: 0x10AB49F0
IMPLEMENT_STATIC_CLASS_LINKS(AExitMissionInfo)

// FUNCTION: 0x10AB4B00
IMPLEMENT_STATIC_CLASS_LINKS(ASpellProjectile)

// FUNCTION: 0x10AB4C10
IMPLEMENT_STATIC_CLASS_LINKS(AWakeupCameraPoint)

// FUNCTION: 0x10AB4D20
IMPLEMENT_INTERNAL_CONSTRUCTOR(AWakeupCameraPoint)

// FUNCTION: 0x10AB4D30
IMPLEMENT_INTERNAL_CONSTRUCTOR(ADifficultyInfo)

// FUNCTION: 0x10AB4D40
IMPLEMENT_INTERNAL_CONSTRUCTOR(AExitMissionInfo)

// FUNCTION: 0x10AB4D50
IMPLEMENT_INTERNAL_CONSTRUCTOR(ASpellProjectile)

// FUNCTION: 0x10AB4D60 ??0UInventorySwitchLinkDataObject@@QAE@XZ
// FUNCTION: 0x10AB4D80 ??_GUInventorySwitchLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x10AB4DA0
UInventorySwitchLinkDataObject::~UInventorySwitchLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x10AB4DF0 ??0ULockLinkDataObject@@QAE@XZ
// FUNCTION: 0x10AB4E10 ??_GULockLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x10AB4E30
ULockLinkDataObject::~ULockLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x10AB4E80 ??0ULockTickLinkDataObject@@QAE@XZ
// FUNCTION: 0x10AB4EA0 ??_GULockTickLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x10AB4EC0
ULockTickLinkDataObject::~ULockTickLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x10AB4F10 ??0URopeArrowSpawnLinkDataObject@@QAE@XZ
// FUNCTION: 0x10AB4F60 ??_GURopeArrowSpawnLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x10AB4F80
URopeArrowSpawnLinkDataObject::~URopeArrowSpawnLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x10AB4FE0 ??0USpawnPoolLinkDataObject@@QAE@XZ
// FUNCTION: 0x10AB5000 ??_GUSpawnPoolLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x10AB5020
USpawnPoolLinkDataObject::~USpawnPoolLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x10AB5070
IMPLEMENT_STATIC_CLASS(ADifficultyInfo)

// FUNCTION: 0x10AB5140
IMPLEMENT_STATIC_CLASS(AExitMissionInfo)

// FUNCTION: 0x10AB5210
IMPLEMENT_STATIC_CLASS(ASpellProjectile)

// FUNCTION: 0x10AB52E0
IMPLEMENT_STATIC_CLASS(AWakeupCameraPoint)

// FUNCTION: 0x10AB53B0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UInventorySwitchLinkDataObject)

// FUNCTION: 0x10AB53C0
IMPLEMENT_INTERNAL_CONSTRUCTOR(ULockLinkDataObject)

// FUNCTION: 0x10AB53D0
IMPLEMENT_INTERNAL_CONSTRUCTOR(ULockTickLinkDataObject)

// FUNCTION: 0x10AB53E0
IMPLEMENT_INTERNAL_CONSTRUCTOR(URopeArrowSpawnLinkDataObject)

// FUNCTION: 0x10AB53F0
IMPLEMENT_INTERNAL_CONSTRUCTOR(USpawnPoolLinkDataObject)

// FUNCTION: 0x10AB5400
IMPLEMENT_STATIC_CLASS(ULockLinkDataObject)

// FUNCTION: 0x10AB54C0
IMPLEMENT_STATIC_CLASS(USpawnPoolLinkDataObject)

// FUNCTION: 0x10AB5580
IMPLEMENT_STATIC_CLASS(ULockTickLinkDataObject)

// FUNCTION: 0x10AB5640
IMPLEMENT_STATIC_CLASS(UInventorySwitchLinkDataObject)

// FUNCTION: 0x10AB5700
IMPLEMENT_STATIC_CLASS(URopeArrowSpawnLinkDataObject)

// FUNCTION: 0x10AB59A0
IMPLEMENT_INTERNAL_CONSTRUCTOR(AEnterMissionInfo)

// FUNCTION: 0x10AB59B0
IMPLEMENT_STATIC_CLASS(AEnterMissionInfo)
