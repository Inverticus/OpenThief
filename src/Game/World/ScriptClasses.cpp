#include <new>

#include "Engine/EngineClasses.h"
#include "T3Game/T3GameClasses.h"
#include "Game/Core/RegisterClass.h"

// Small native script classes: what Unreal's IMPLEMENT_CLASS and the class itself leave of each.

// FUNCTION: 0x10901710
UClass* GetStaticClassADifficultyInfo()
{
    return ADifficultyInfo::StaticClass();
}

// FUNCTION: 0x10901740
UClass* GetStaticClassASpellProjectile()
{
    return ASpellProjectile::StaticClass();
}

// FUNCTION: 0x1098DC50 ??_GAElevatorFloors@@UAEPAXI@Z
// FUNCTION: 0x1098DC80
AElevatorFloors::~AElevatorFloors()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1098DD30 ??_GAZoneProperties@@UAEPAXI@Z
// FUNCTION: 0x1098DD60
AZoneProperties::~AZoneProperties()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1098DDE0 ??_GASpecialOptions@@UAEPAXI@Z
// FUNCTION: 0x1098DE10
ASpecialOptions::~ASpecialOptions()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1098DE90 ??_GAMissingArch@@UAEPAXI@Z
// FUNCTION: 0x1098DEC0
AMissingArch::~AMissingArch()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1098E470
IMPLEMENT_INTERNAL_CONSTRUCTOR(AFX)

// FUNCTION: 0x1098E490
IMPLEMENT_INTERNAL_CONSTRUCTOR(AMarker)

// FUNCTION: 0x1098E550
IMPLEMENT_INTERNAL_CONSTRUCTOR(AMetaData)

// FUNCTION: 0x1098E560
IMPLEMENT_INTERNAL_CONSTRUCTOR(AElevatorFloors)

// FUNCTION: 0x1098E580
IMPLEMENT_INTERNAL_CONSTRUCTOR(AZoneProperties)

// FUNCTION: 0x1098E5A0
IMPLEMENT_INTERNAL_CONSTRUCTOR(AMetaProperty)

// FUNCTION: 0x1098E590
IMPLEMENT_INTERNAL_CONSTRUCTOR(ASpecialOptions)

// FUNCTION: 0x1098E5B0
IMPLEMENT_INTERNAL_CONSTRUCTOR(AMissingArch)

// FUNCTION: 0x1098E5C0
IMPLEMENT_INTERNAL_CONSTRUCTOR(AObjSysTest)

// FUNCTION: 0x1098E5D0
IMPLEMENT_INTERNAL_CONSTRUCTOR(AObjSysTestChild)

// FUNCTION: 0x10994BF0
IMPLEMENT_INTERNAL_CONSTRUCTOR(AAmbientLightVolume)
