#include <new>

#include "Engine/EngineClasses.h"
#include "Game/Core/RegisterClass.h"

// What Unreal's IMPLEMENT_CLASS and an empty class leave of the native script classes of package Engine.

// FUNCTION: 0x109771B0
IMPLEMENT_STATIC_CLASS(UAISubsystem)

// FUNCTION: 0x10977280
IMPLEMENT_STATIC_CLASS_LINKS(UAISubsystem)

// FUNCTION: 0x10977390
IMPLEMENT_STATIC_CLASS(UPhysicsSubsystem)

// FUNCTION: 0x10977460
IMPLEMENT_STATIC_CLASS_LINKS(UPhysicsSubsystem)

// FUNCTION: 0x10977570
IMPLEMENT_STATIC_CLASS(UGameSubsystem)

// FUNCTION: 0x10977930
IMPLEMENT_STATIC_CLASS(UTriggerRegistrar)

// FUNCTION: 0x1098AA70 ??_GUCARDEntry@@UAEPAXI@Z
// FUNCTION: 0x1098AA90
UCARDEntry::~UCARDEntry()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1098AAE0
IMPLEMENT_STATIC_CLASS_LINKS(UCARDEntry)

// FUNCTION: 0x1098ACA0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UCARDEntry)

// FUNCTION: 0x1098ACB0
IMPLEMENT_STATIC_CLASS(UCARDEntry)

// FUNCTION: 0x1098CB80
IMPLEMENT_INTERNAL_CONSTRUCTOR(APlayerPawn)

// FUNCTION: 0x1098CD30
IMPLEMENT_STATIC_CLASS(APlayerPawn)

// FUNCTION: 0x1098F540
IMPLEMENT_STATIC_CLASS(AObjSysTest)

// FUNCTION: 0x1098F610
IMPLEMENT_STATIC_CLASS_LINKS(AObjSysTest)

// FUNCTION: 0x1098F720
IMPLEMENT_STATIC_CLASS(AObjSysTestChild)

// FUNCTION: 0x1098F7F0
IMPLEMENT_STATIC_CLASS(AMarker)

// FUNCTION: 0x1098F8C0
IMPLEMENT_STATIC_CLASS_LINKS(AMarker)

// FUNCTION: 0x1098F9D0
IMPLEMENT_STATIC_CLASS(AMetaProperty)

// FUNCTION: 0x1098FAA0
IMPLEMENT_STATIC_CLASS_LINKS(AMetaProperty)

// FUNCTION: 0x1098FBB0
IMPLEMENT_STATIC_CLASS(AFX)

// FUNCTION: 0x1098FC80
IMPLEMENT_STATIC_CLASS_LINKS(AFX)

// FUNCTION: 0x1098FD90
IMPLEMENT_STATIC_CLASS(AMetaData)

// FUNCTION: 0x1098FE60
IMPLEMENT_STATIC_CLASS_LINKS(AMetaData)

// FUNCTION: 0x1098FF70
IMPLEMENT_STATIC_CLASS(AMissingArch)

// FUNCTION: 0x10990040
IMPLEMENT_STATIC_CLASS_LINKS(AMissingArch)

// FUNCTION: 0x10990150
IMPLEMENT_STATIC_CLASS(AElevatorFloors)

// FUNCTION: 0x10990220
IMPLEMENT_STATIC_CLASS(AZoneProperties)

// FUNCTION: 0x109902F0
IMPLEMENT_STATIC_CLASS(ASpecialOptions)

// FUNCTION: 0x10995000
IMPLEMENT_STATIC_CLASS(AAmbientLightVolume)

// FUNCTION: 0x1099BA20 ??_GAStimulusModifierObject@@UAEPAXI@Z
// FUNCTION: 0x1099BA50
AStimulusModifierObject::~AStimulusModifierObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099BAA0 ??0ASwooshEffectObject@@QAE@XZ
// FUNCTION: 0x1099BAC0 ??_GASwooshEffectObject@@UAEPAXI@Z
// FUNCTION: 0x1099BAF0
ASwooshEffectObject::~ASwooshEffectObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099BB40 ??0AVulnerabilityObject@@QAE@XZ
// FUNCTION: 0x1099BB60 ??_GAVulnerabilityObject@@UAEPAXI@Z
// FUNCTION: 0x1099BB90
AVulnerabilityObject::~AVulnerabilityObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099BC10
IMPLEMENT_INTERNAL_CONSTRUCTOR(AStimulusModifierObject)

// FUNCTION: 0x1099BC20
IMPLEMENT_INTERNAL_CONSTRUCTOR(ASwooshEffectObject)

// FUNCTION: 0x1099BC30
IMPLEMENT_INTERNAL_CONSTRUCTOR(AVulnerabilityObject)

// FUNCTION: 0x1099BD50
IMPLEMENT_STATIC_CLASS_LINKS(USpawnLinkDataObject)

// FUNCTION: 0x1099BE60
IMPLEMENT_STATIC_CLASS_LINKS(UAlarmLinkDataObject)

// FUNCTION: 0x1099BF70
IMPLEMENT_STATIC_CLASS_LINKS(ULightLinkDataObject)

// FUNCTION: 0x1099C080
IMPLEMENT_STATIC_CLASS_LINKS(UPowerLinkDataObject)

// FUNCTION: 0x1099C190
IMPLEMENT_STATIC_CLASS_LINKS(UBreakingBeamLinkDataObject)

// FUNCTION: 0x1099C2A0
IMPLEMENT_STATIC_CLASS_LINKS(UAmmoLinkDataObject)

// FUNCTION: 0x1099C3B0
IMPLEMENT_STATIC_CLASS_LINKS(UUserLinkDataObject)

// FUNCTION: 0x1099C4C0
IMPLEMENT_STATIC_CLASS_LINKS(UTargetLinkDataObject)

// FUNCTION: 0x1099C5D0
IMPLEMENT_STATIC_CLASS_LINKS(UFrobLinkDataObject)

// FUNCTION: 0x1099C6E0
IMPLEMENT_STATIC_CLASS_LINKS(UAttachmentLinkDataObject)

// FUNCTION: 0x1099C7F0
IMPLEMENT_STATIC_CLASS_LINKS(UElevatorLinkDataObject)

// FUNCTION: 0x1099C900
IMPLEMENT_STATIC_CLASS_LINKS(UElevatorFloorMarkerLinkDataObject)

// FUNCTION: 0x1099CA10
IMPLEMENT_STATIC_CLASS_LINKS(UAssociationLinkDataObject)

// FUNCTION: 0x1099CB20
IMPLEMENT_STATIC_CLASS_LINKS(UUserArmImplementationLinkDataObject)

// FUNCTION: 0x1099CC30
IMPLEMENT_STATIC_CLASS_LINKS(UFireEffectLinkDataObject)

// FUNCTION: 0x1099CD40
IMPLEMENT_STATIC_CLASS_LINKS(URuntimeFireEffectLinkDataObject)

// FUNCTION: 0x1099CE50
IMPLEMENT_STATIC_CLASS_LINKS(UFillLightLinkDataObject)

// FUNCTION: 0x1099CF60
IMPLEMENT_STATIC_CLASS_LINKS(UTriggerScriptLinkDataObject)

// FUNCTION: 0x1099D070
IMPLEMENT_STATIC_CLASS_LINKS(UDoorLinkDataObject)

// FUNCTION: 0x1099D180
IMPLEMENT_STATIC_CLASS_LINKS(UProjectileLinkDataObject)

// FUNCTION: 0x1099D290
IMPLEMENT_STATIC_CLASS_LINKS(UPlayerSetupInfoLinkDataObject)

// FUNCTION: 0x1099D3A0
IMPLEMENT_STATIC_CLASS(AVulnerabilityObject)

// FUNCTION: 0x1099D470
IMPLEMENT_STATIC_CLASS_LINKS(AVulnerabilityObject)

// FUNCTION: 0x1099D580
IMPLEMENT_STATIC_CLASS(AStimulusModifierObject)

// FUNCTION: 0x1099D650
IMPLEMENT_STATIC_CLASS_LINKS(AStimulusModifierObject)

// FUNCTION: 0x1099D760
IMPLEMENT_STATIC_CLASS_LINKS(UVulnerabilityLinkDataObject)

// FUNCTION: 0x1099D870
IMPLEMENT_STATIC_CLASS_LINKS(UStimulusModifierLinkDataObject)

// FUNCTION: 0x1099D980
IMPLEMENT_STATIC_CLASS(ASwooshEffectObject)

// FUNCTION: 0x1099DA50
IMPLEMENT_STATIC_CLASS_LINKS(ASwooshEffectObject)

// FUNCTION: 0x1099DB60
IMPLEMENT_STATIC_CLASS_LINKS(USwooshLinkDataObject)

// FUNCTION: 0x1099DC70
IMPLEMENT_STATIC_CLASS_LINKS(UHighlightEventLinkDataObject)

// FUNCTION: 0x1099DD80
IMPLEMENT_STATIC_CLASS_LINKS(UFrobEventLinkDataObject)

// FUNCTION: 0x1099DE90
IMPLEMENT_STATIC_CLASS_LINKS(UHardpointLinkDataObject)

// FUNCTION: 0x1099DFA0
IMPLEMENT_STATIC_CLASS_LINKS(UBotDominationLinkDataObject)

// FUNCTION: 0x1099E0B0
IMPLEMENT_STATIC_CLASS_LINKS(UMovementModeLinkDataObject)

// FUNCTION: 0x1099E1C0
IMPLEMENT_STATIC_CLASS_LINKS(ULockAssociationLinkDataObject)

// FUNCTION: 0x1099E2D0
IMPLEMENT_STATIC_CLASS_LINKS(UCinematicLightLinkDataObject)

// FUNCTION: 0x1099E3E0
IMPLEMENT_STATIC_CLASS_LINKS(UReferenceLinkDataObject)

// FUNCTION: 0x1099E4F0
IMPLEMENT_STATIC_CLASS_LINKS(ULoadoutLinkDataObject)

// FUNCTION: 0x1099E600
IMPLEMENT_STATIC_CLASS_LINKS(UWeaponModLinkDataObject)

// FUNCTION: 0x1099E710
IMPLEMENT_STATIC_CLASS_LINKS(USittingLinkDataObject)

// FUNCTION: 0x1099E820
IMPLEMENT_STATIC_CLASS_LINKS(USleepingLinkDataObject)

// FUNCTION: 0x1099E930
IMPLEMENT_STATIC_CLASS_LINKS(UDestroyOnDeathLinkDataObject)

// FUNCTION: 0x1099EA40
IMPLEMENT_STATIC_CLASS_LINKS(USkeletalFireEffectLinkDataObject)

// FUNCTION: 0x1099EB50
IMPLEMENT_STATIC_CLASS_LINKS(UWaypointInterpolationLinkDataObject)

// FUNCTION: 0x1099EC60
IMPLEMENT_STATIC_CLASS_LINKS(UHitSpangLinkDataObject)

// FUNCTION: 0x1099ED70
IMPLEMENT_STATIC_CLASS_LINKS(UOwnershipLinkDataObject)

// FUNCTION: 0x1099EE80
IMPLEMENT_STATIC_CLASS_LINKS(UInterestLinkDataObject)

// FUNCTION: 0x1099EF90
IMPLEMENT_STATIC_CLASS_LINKS(UPuddleMarkLinkDataObject)

// FUNCTION: 0x1099F0A0
IMPLEMENT_STATIC_CLASS_LINKS(UPuddleConnectorLinkDataObject)

// FUNCTION: 0x1099F2C0 ??_GUAlarmLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099F2E0
UAlarmLinkDataObject::~UAlarmLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099F350 ??_GUAmmoLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099F370
UAmmoLinkDataObject::~UAmmoLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099F3C0 ??0UAssociationLinkDataObject@@QAE@XZ
// FUNCTION: 0x1099F3E0 ??_GUAssociationLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099F400
UAssociationLinkDataObject::~UAssociationLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099F450
UAttachmentLinkDataObject::~UAttachmentLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099F4C0 ??0UAttachmentLinkDataObject@@QAE@XZ
// FUNCTION: 0x1099F520 ??_GUAttachmentLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099F540 ??0UHingedAttachmentLinkDataObject@@QAE@XZ
// FUNCTION: 0x1099F560 ??_GUHingedAttachmentLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099F590
UHingedAttachmentLinkDataObject::~UHingedAttachmentLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099F5E0 ??0UPointAttachmentLinkDataObject@@QAE@XZ
// FUNCTION: 0x1099F600 ??_GUPointAttachmentLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099F630
UPointAttachmentLinkDataObject::~UPointAttachmentLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099F680 ??0URigidAttachmentLinkDataObject@@QAE@XZ
// FUNCTION: 0x1099F6A0 ??_GURigidAttachmentLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099F6D0
URigidAttachmentLinkDataObject::~URigidAttachmentLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099F720 ??0URuntimeAttachmentLinkDataObject@@QAE@XZ
// FUNCTION: 0x1099F740 ??_GURuntimeAttachmentLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099F760
URuntimeAttachmentLinkDataObject::~URuntimeAttachmentLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099F7B0 ??0USlidingAttachmentLinkDataObject@@QAE@XZ
// FUNCTION: 0x1099F7D0 ??_GUSlidingAttachmentLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099F800
USlidingAttachmentLinkDataObject::~USlidingAttachmentLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099F850 ??0UBotDominationLinkDataObject@@QAE@XZ
// FUNCTION: 0x1099F870 ??_GUBotDominationLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099F890
UBotDominationLinkDataObject::~UBotDominationLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099F900 ??_GUBreakingBeamLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099F920
UBreakingBeamLinkDataObject::~UBreakingBeamLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099F990 ??_GUCinematicLightLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099F9B0
UCinematicLightLinkDataObject::~UCinematicLightLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099FA20 ??_GUDestroyOnDeathLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099FA40
UDestroyOnDeathLinkDataObject::~UDestroyOnDeathLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099FA90 ??0UDoorLinkDataObject@@QAE@XZ
// FUNCTION: 0x1099FAB0 ??_GUDoorLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099FAD0
UDoorLinkDataObject::~UDoorLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099FBB0 ??0UElevatorFloorMarkerLinkDataObject@@QAE@XZ
// FUNCTION: 0x1099FBD0 ??_GUElevatorFloorMarkerLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099FBF0
UElevatorFloorMarkerLinkDataObject::~UElevatorFloorMarkerLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099FC40 ??0UElevatorLinkDataObject@@QAE@XZ
// FUNCTION: 0x1099FC60 ??_GUElevatorLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099FC80
UElevatorLinkDataObject::~UElevatorLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099FCD0 ??0UFillLightLinkDataObject@@QAE@XZ
// FUNCTION: 0x1099FCF0 ??_GUFillLightLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099FD10
UFillLightLinkDataObject::~UFillLightLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099FD60 ??0UFireEffectLinkDataObject@@QAE@XZ
// FUNCTION: 0x1099FD80 ??_GUFireEffectLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099FDA0
UFireEffectLinkDataObject::~UFireEffectLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099FDF0 ??0UFrobEventLinkDataObject@@QAE@XZ
// FUNCTION: 0x1099FE10 ??_GUFrobEventLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099FE30
UFrobEventLinkDataObject::~UFrobEventLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x1099FE80 ??0UFrobLinkDataObject@@QAE@XZ
// FUNCTION: 0x1099FEA0 ??_GUFrobLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x1099FEC0
UFrobLinkDataObject::~UFrobLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0030 ??_GUCreationSpawnLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0050
UCreationSpawnLinkDataObject::~UCreationSpawnLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A00F0 ??_GUDeathSpawnLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0110
UDeathSpawnLinkDataObject::~UDeathSpawnLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0160
UFlinderizeLinkDataObject::~UFlinderizeLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0200 ??_GUFlinderizeLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0220 ??0UFragRoundLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A0240 ??_GUFragRoundLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0260
UFragRoundLinkDataObject::~UFragRoundLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A02B0
USpawnableHardpointLinkDataObject::~USpawnableHardpointLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0310 ??0USpawnableHardpointLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A0370 ??_GUSpawnableHardpointLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0390 ??0UCollisionSpawnLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A03E0 ??_GUCollisionSpawnLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0410
UCollisionSpawnLinkDataObject::~UCollisionSpawnLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0470 ??0UDelaySpawnLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A0490 ??_GUDelaySpawnLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A04B0
UDelaySpawnLinkDataObject::~UDelaySpawnLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0500 ??0UHighlightEventLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A0520 ??_GUHighlightEventLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0540
UHighlightEventLinkDataObject::~UHighlightEventLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0590 ??0UHitSpangLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A05B0 ??_GUHitSpangLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A05D0
UHitSpangLinkDataObject::~UHitSpangLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0620 ??0UInterestLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A0640 ??_GUInterestLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0660
UInterestLinkDataObject::~UInterestLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A06B0 ??0ULightLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A06D0 ??_GULightLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A06F0
ULightLinkDataObject::~ULightLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0740 ??0ULoadoutLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A07A0 ??_GULoadoutLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A07C0
ULoadoutLinkDataObject::~ULoadoutLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0830 ??0ULockAssociationLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A0850 ??_GULockAssociationLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0870
ULockAssociationLinkDataObject::~ULockAssociationLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A08C0 ??0UMovementModeLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A08E0 ??_GUMovementModeLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0900
UMovementModeLinkDataObject::~UMovementModeLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0970 ??_GUOwnershipLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0990
UOwnershipLinkDataObject::~UOwnershipLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0A00 ??_GUPlayerSetupInfoLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0A20
UPlayerSetupInfoLinkDataObject::~UPlayerSetupInfoLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0A90 ??_GUPowerLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0AB0
UPowerLinkDataObject::~UPowerLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0B20 ??_GUProjectileLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0B40
UProjectileLinkDataObject::~UProjectileLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0B90 ??0UPuddleConnectorLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A0BB0 ??_GUPuddleConnectorLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0BD0
UPuddleConnectorLinkDataObject::~UPuddleConnectorLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0C20 ??0UPuddleMarkLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A0C40 ??_GUPuddleMarkLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0C60
UPuddleMarkLinkDataObject::~UPuddleMarkLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0CB0 ??0UReferenceLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A0CD0 ??_GUReferenceLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0CF0
UReferenceLinkDataObject::~UReferenceLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0D40 ??0URuntimeFireEffectLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A0D60 ??_GURuntimeFireEffectLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0D80
URuntimeFireEffectLinkDataObject::~URuntimeFireEffectLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0DD0 ??0USittingLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A0DF0 ??_GUSittingLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0E10
USittingLinkDataObject::~USittingLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0E60 ??0USkeletalFireEffectLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A0F30 ??0USleepingLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A0F50 ??_GUSleepingLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A0F70
USleepingLinkDataObject::~USleepingLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A0FC0 ??0USpawnLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A0FE0 ??_GUSpawnLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A1000
USpawnLinkDataObject::~USpawnLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A1050 ??0UStimulusModifierLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A1070 ??_GUStimulusModifierLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A1090
UStimulusModifierLinkDataObject::~UStimulusModifierLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A10E0 ??0USwooshLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A1100 ??_GUSwooshLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A1120
USwooshLinkDataObject::~USwooshLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A1170 ??0UTargetLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A1190 ??_GUTargetLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A11B0
UTargetLinkDataObject::~UTargetLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A1200 ??0UTriggerScriptLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A1250 ??_GUTriggerScriptLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A1270
UTriggerScriptLinkDataObject::~UTriggerScriptLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A12D0 ??0UUserArmImplementationLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A12F0 ??_GUUserArmImplementationLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A1310
UUserArmImplementationLinkDataObject::~UUserArmImplementationLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A1360 ??0UUserLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A1380 ??_GUUserLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A13A0
UUserLinkDataObject::~UUserLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A13F0 ??0UVulnerabilityLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A1410 ??_GUVulnerabilityLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A1430
UVulnerabilityLinkDataObject::~UVulnerabilityLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A1480 ??0UWaypointInterpolationLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A14A0 ??_GUWaypointInterpolationLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A14C0
UWaypointInterpolationLinkDataObject::~UWaypointInterpolationLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A1510 ??0UWeaponModLinkDataObject@@QAE@XZ
// FUNCTION: 0x109A1530 ??_GUWeaponModLinkDataObject@@UAEPAXI@Z
// FUNCTION: 0x109A1550
UWeaponModLinkDataObject::~UWeaponModLinkDataObject()
{
    ConditionalDestroy();
}

// FUNCTION: 0x109A15A0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UAlarmLinkDataObject)

// FUNCTION: 0x109A15B0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UAmmoLinkDataObject)

// FUNCTION: 0x109A15C0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UAssociationLinkDataObject)

// FUNCTION: 0x109A15D0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UAttachmentLinkDataObject)

// FUNCTION: 0x109A15E0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UHingedAttachmentLinkDataObject)

// FUNCTION: 0x109A15F0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UPointAttachmentLinkDataObject)

// FUNCTION: 0x109A1600
IMPLEMENT_INTERNAL_CONSTRUCTOR(URigidAttachmentLinkDataObject)

// FUNCTION: 0x109A1610
IMPLEMENT_INTERNAL_CONSTRUCTOR(URuntimeAttachmentLinkDataObject)

// FUNCTION: 0x109A1620
IMPLEMENT_INTERNAL_CONSTRUCTOR(USlidingAttachmentLinkDataObject)

// FUNCTION: 0x109A1630
IMPLEMENT_INTERNAL_CONSTRUCTOR(UBotDominationLinkDataObject)

// FUNCTION: 0x109A1640
IMPLEMENT_INTERNAL_CONSTRUCTOR(UBreakingBeamLinkDataObject)

// FUNCTION: 0x109A1650
IMPLEMENT_INTERNAL_CONSTRUCTOR(UCinematicLightLinkDataObject)

// FUNCTION: 0x109A1660
IMPLEMENT_INTERNAL_CONSTRUCTOR(UDestroyOnDeathLinkDataObject)

// FUNCTION: 0x109A1670
IMPLEMENT_INTERNAL_CONSTRUCTOR(UDoorLinkDataObject)

// FUNCTION: 0x109A1690
IMPLEMENT_INTERNAL_CONSTRUCTOR(UElevatorFloorMarkerLinkDataObject)

// FUNCTION: 0x109A16A0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UElevatorLinkDataObject)

// FUNCTION: 0x109A16B0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UFillLightLinkDataObject)

// FUNCTION: 0x109A16C0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UFireEffectLinkDataObject)

// FUNCTION: 0x109A16D0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UFrobEventLinkDataObject)

// FUNCTION: 0x109A16E0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UFrobLinkDataObject)

// FUNCTION: 0x109A16F0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UHardpointLinkDataObject)

// FUNCTION: 0x109A1700
IMPLEMENT_INTERNAL_CONSTRUCTOR(UCreationSpawnLinkDataObject)

// FUNCTION: 0x109A1710
IMPLEMENT_INTERNAL_CONSTRUCTOR(UDeathSpawnLinkDataObject)

// FUNCTION: 0x109A1720
IMPLEMENT_INTERNAL_CONSTRUCTOR(UFlinderizeLinkDataObject)

// FUNCTION: 0x109A1730
IMPLEMENT_INTERNAL_CONSTRUCTOR(UFragRoundLinkDataObject)

// FUNCTION: 0x109A1740
IMPLEMENT_INTERNAL_CONSTRUCTOR(USpawnableHardpointLinkDataObject)

// FUNCTION: 0x109A1750
IMPLEMENT_INTERNAL_CONSTRUCTOR(UCollisionSpawnLinkDataObject)

// FUNCTION: 0x109A1760
IMPLEMENT_INTERNAL_CONSTRUCTOR(UDelaySpawnLinkDataObject)

// FUNCTION: 0x109A1770
IMPLEMENT_INTERNAL_CONSTRUCTOR(UHighlightEventLinkDataObject)

// FUNCTION: 0x109A1780
IMPLEMENT_INTERNAL_CONSTRUCTOR(UHitSpangLinkDataObject)

// FUNCTION: 0x109A1790
IMPLEMENT_INTERNAL_CONSTRUCTOR(UInterestLinkDataObject)

// FUNCTION: 0x109A17A0
IMPLEMENT_INTERNAL_CONSTRUCTOR(ULightLinkDataObject)

// FUNCTION: 0x109A17B0
IMPLEMENT_INTERNAL_CONSTRUCTOR(ULoadoutLinkDataObject)

// FUNCTION: 0x109A17C0
IMPLEMENT_INTERNAL_CONSTRUCTOR(ULockAssociationLinkDataObject)

// FUNCTION: 0x109A17D0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UMovementModeLinkDataObject)

// FUNCTION: 0x109A17E0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UOwnershipLinkDataObject)

// FUNCTION: 0x109A17F0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UPlayerSetupInfoLinkDataObject)

// FUNCTION: 0x109A1800
IMPLEMENT_INTERNAL_CONSTRUCTOR(UPowerLinkDataObject)

// FUNCTION: 0x109A1810
IMPLEMENT_INTERNAL_CONSTRUCTOR(UProjectileLinkDataObject)

// FUNCTION: 0x109A1820
IMPLEMENT_INTERNAL_CONSTRUCTOR(UPuddleConnectorLinkDataObject)

// FUNCTION: 0x109A1830
IMPLEMENT_INTERNAL_CONSTRUCTOR(UPuddleMarkLinkDataObject)

// FUNCTION: 0x109A1840
IMPLEMENT_INTERNAL_CONSTRUCTOR(UReferenceLinkDataObject)

// FUNCTION: 0x109A1850
IMPLEMENT_INTERNAL_CONSTRUCTOR(URuntimeFireEffectLinkDataObject)

// FUNCTION: 0x109A1860
IMPLEMENT_INTERNAL_CONSTRUCTOR(USittingLinkDataObject)

// FUNCTION: 0x109A1870
IMPLEMENT_INTERNAL_CONSTRUCTOR(USkeletalFireEffectLinkDataObject)

// FUNCTION: 0x109A1880
IMPLEMENT_INTERNAL_CONSTRUCTOR(USleepingLinkDataObject)

// FUNCTION: 0x109A1890
IMPLEMENT_INTERNAL_CONSTRUCTOR(USpawnLinkDataObject)

// FUNCTION: 0x109A18A0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UStimulusModifierLinkDataObject)

// FUNCTION: 0x109A18B0
IMPLEMENT_INTERNAL_CONSTRUCTOR(USwooshLinkDataObject)

// FUNCTION: 0x109A18C0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UTargetLinkDataObject)

// FUNCTION: 0x109A18D0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UTriggerScriptLinkDataObject)

// FUNCTION: 0x109A18E0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UUserArmImplementationLinkDataObject)

// FUNCTION: 0x109A18F0
IMPLEMENT_INTERNAL_CONSTRUCTOR(UUserLinkDataObject)

// FUNCTION: 0x109A1900
IMPLEMENT_INTERNAL_CONSTRUCTOR(UVulnerabilityLinkDataObject)

// FUNCTION: 0x109A1910
IMPLEMENT_INTERNAL_CONSTRUCTOR(UWaypointInterpolationLinkDataObject)

// FUNCTION: 0x109A1920
IMPLEMENT_INTERNAL_CONSTRUCTOR(UWeaponModLinkDataObject)

// FUNCTION: 0x109A19F0
IMPLEMENT_STATIC_CLASS(USpawnLinkDataObject)

// FUNCTION: 0x109A1AB0
IMPLEMENT_STATIC_CLASS(UFlinderizeLinkDataObject)

// FUNCTION: 0x109A1B70
IMPLEMENT_STATIC_CLASS(UAlarmLinkDataObject)

// FUNCTION: 0x109A1C30
IMPLEMENT_STATIC_CLASS(ULightLinkDataObject)

// FUNCTION: 0x109A1CF0
IMPLEMENT_STATIC_CLASS(UPowerLinkDataObject)

// FUNCTION: 0x109A1DB0
IMPLEMENT_STATIC_CLASS(UBreakingBeamLinkDataObject)

// FUNCTION: 0x109A1E70
IMPLEMENT_STATIC_CLASS(UAmmoLinkDataObject)

// FUNCTION: 0x109A1F30
IMPLEMENT_STATIC_CLASS(UUserLinkDataObject)

// FUNCTION: 0x109A1FF0
IMPLEMENT_STATIC_CLASS(UTargetLinkDataObject)

// FUNCTION: 0x109A20B0
IMPLEMENT_STATIC_CLASS(UFrobLinkDataObject)

// FUNCTION: 0x109A2170
IMPLEMENT_STATIC_CLASS(UAttachmentLinkDataObject)

// FUNCTION: 0x109A2230
IMPLEMENT_STATIC_CLASS(URigidAttachmentLinkDataObject)

// FUNCTION: 0x109A2300
IMPLEMENT_STATIC_CLASS(USlidingAttachmentLinkDataObject)

// FUNCTION: 0x109A23D0
IMPLEMENT_STATIC_CLASS(UHingedAttachmentLinkDataObject)

// FUNCTION: 0x109A24A0
IMPLEMENT_STATIC_CLASS(UPointAttachmentLinkDataObject)

// FUNCTION: 0x109A2570
IMPLEMENT_STATIC_CLASS(UElevatorLinkDataObject)

// FUNCTION: 0x109A2630
IMPLEMENT_STATIC_CLASS(UElevatorFloorMarkerLinkDataObject)

// FUNCTION: 0x109A26F0
IMPLEMENT_STATIC_CLASS(URuntimeAttachmentLinkDataObject)

// FUNCTION: 0x109A27B0
IMPLEMENT_STATIC_CLASS(UDeathSpawnLinkDataObject)

// FUNCTION: 0x109A2870
IMPLEMENT_STATIC_CLASS(UCreationSpawnLinkDataObject)

// FUNCTION: 0x109A2930
IMPLEMENT_STATIC_CLASS(UAssociationLinkDataObject)

// FUNCTION: 0x109A29F0
IMPLEMENT_STATIC_CLASS(UUserArmImplementationLinkDataObject)

// FUNCTION: 0x109A2AB0
IMPLEMENT_STATIC_CLASS(UFireEffectLinkDataObject)

// FUNCTION: 0x109A2B70
IMPLEMENT_STATIC_CLASS(URuntimeFireEffectLinkDataObject)

// FUNCTION: 0x109A2C30
IMPLEMENT_STATIC_CLASS(UFillLightLinkDataObject)

// FUNCTION: 0x109A2CF0
IMPLEMENT_STATIC_CLASS(UTriggerScriptLinkDataObject)

// FUNCTION: 0x109A2DB0
IMPLEMENT_STATIC_CLASS(UDoorLinkDataObject)

// FUNCTION: 0x109A2E70
IMPLEMENT_STATIC_CLASS(UProjectileLinkDataObject)

// FUNCTION: 0x109A2F30
IMPLEMENT_STATIC_CLASS(UPlayerSetupInfoLinkDataObject)

// FUNCTION: 0x109A2FF0
IMPLEMENT_STATIC_CLASS(UCollisionSpawnLinkDataObject)

// FUNCTION: 0x109A30C0
IMPLEMENT_STATIC_CLASS(UVulnerabilityLinkDataObject)

// FUNCTION: 0x109A3180
IMPLEMENT_STATIC_CLASS(UStimulusModifierLinkDataObject)

// FUNCTION: 0x109A3240
IMPLEMENT_STATIC_CLASS(USwooshLinkDataObject)

// FUNCTION: 0x109A3300
IMPLEMENT_STATIC_CLASS(UHighlightEventLinkDataObject)

// FUNCTION: 0x109A33C0
IMPLEMENT_STATIC_CLASS(UFrobEventLinkDataObject)

// FUNCTION: 0x109A3480
IMPLEMENT_STATIC_CLASS(UHardpointLinkDataObject)

// FUNCTION: 0x109A3540
IMPLEMENT_STATIC_CLASS(UBotDominationLinkDataObject)

// FUNCTION: 0x109A3600
IMPLEMENT_STATIC_CLASS(UMovementModeLinkDataObject)

// FUNCTION: 0x109A36C0
IMPLEMENT_STATIC_CLASS(UDelaySpawnLinkDataObject)

// FUNCTION: 0x109A3780
IMPLEMENT_STATIC_CLASS(ULockAssociationLinkDataObject)

// FUNCTION: 0x109A3840
IMPLEMENT_STATIC_CLASS(UCinematicLightLinkDataObject)

// FUNCTION: 0x109A3900
IMPLEMENT_STATIC_CLASS(UReferenceLinkDataObject)

// FUNCTION: 0x109A39C0
IMPLEMENT_STATIC_CLASS(ULoadoutLinkDataObject)

// FUNCTION: 0x109A3A80
IMPLEMENT_STATIC_CLASS(USpawnableHardpointLinkDataObject)

// FUNCTION: 0x109A3B40
IMPLEMENT_STATIC_CLASS(UWeaponModLinkDataObject)

// FUNCTION: 0x109A3C00
IMPLEMENT_STATIC_CLASS(UFragRoundLinkDataObject)

// FUNCTION: 0x109A3CC0
IMPLEMENT_STATIC_CLASS(USittingLinkDataObject)

// FUNCTION: 0x109A3D80
IMPLEMENT_STATIC_CLASS(USleepingLinkDataObject)

// FUNCTION: 0x109A3E40
IMPLEMENT_STATIC_CLASS(UDestroyOnDeathLinkDataObject)

// FUNCTION: 0x109A3F00
IMPLEMENT_STATIC_CLASS(USkeletalFireEffectLinkDataObject)

// FUNCTION: 0x109A3FC0
IMPLEMENT_STATIC_CLASS(UWaypointInterpolationLinkDataObject)

// FUNCTION: 0x109A4080
IMPLEMENT_STATIC_CLASS(UHitSpangLinkDataObject)

// FUNCTION: 0x109A4140
IMPLEMENT_STATIC_CLASS(UOwnershipLinkDataObject)

// FUNCTION: 0x109A4200
IMPLEMENT_STATIC_CLASS(UInterestLinkDataObject)

// FUNCTION: 0x109A42C0
IMPLEMENT_STATIC_CLASS(UPuddleMarkLinkDataObject)

// FUNCTION: 0x109A4380
IMPLEMENT_STATIC_CLASS(UPuddleConnectorLinkDataObject)

// FUNCTION: 0x10AB3C50
UTriggerRegistrar::~UTriggerRegistrar()
{
    ConditionalDestroy();
}

// FUNCTION: 0x10AB3CA0 ??_GUTriggerRegistrar@@UAEPAXI@Z
