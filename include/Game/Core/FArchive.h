#ifndef GAME_CORE_FARCHIVE_H
#define GAME_CORE_FARCHIVE_H

#include "Core/Core.h"
#include "Core/VTable.h"

class UObject;

// Unreal's archive: one Serialize function both loads an object and saves it.
class FArchive
{
public:
    virtual ~FArchive();
    virtual void Serialize(void* Data, INT Length);
    UNKNOWN_VIRTUALS(2, 4);
    virtual FArchive& operator<<(UObject*& Object);
    virtual FArchive& SerializeName(FName& Name); // operator<<
    UNKNOWN_VIRTUALS(8, 12);
    virtual INT Virtual20();

    INT LicenseeVer() const { return ArLicenseeVer; } // Ion Storm's version of the file, 133 at the end
    UBOOL IsLoading() const { return ArIsLoading; }
    UBOOL IsSaving() const { return ArIsSaving; }

    INT ArVer;                          // 0x04
    INT ArNetVer;                       // 0x08
    INT ArLicenseeVer;                  // 0x0C
    INT Unknown10;
    UBOOL ArIsLoading;                  // 0x14
    UBOOL ArIsSaving;                   // 0x18
};

FArchive& operator<<(FArchive& Ar, FVector& Vector); // three floats; rotations use it too
FArchive& operator<<(FArchive& Ar, FRotator& Rotation);

class cString;
FArchive& SerializeString(FArchive& Ar, cString& Text);

#endif // GAME_CORE_FARCHIVE_H
