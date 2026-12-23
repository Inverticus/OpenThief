#ifndef GAME_CORE_COREEXTRA_H
#define GAME_CORE_COREEXTRA_H

#include "Core/CoreClasses.h"
#include "Core/VTable.h"

// UObject::ObjectFlags that Core/Core.h does not declare.
enum { RF_Destroyed = 0x00800000 };      // an actor that has been destroyed

// What the game calls of Unreal's core and Core/Core.h does not declare.

INT appStrlen(const TCHAR* String);
INT appStrcmp(const TCHAR* A, const TCHAR* B);
void appSprintf(TCHAR* Buffer, const TCHAR* Format, ...); // up to 1024 characters
// Finds Match ("Count=") in Stream and reads the number behind it. 0 if it is not there.
UBOOL Parse(const TCHAR* Stream, const TCHAR* Match, INT& Value);
UBOOL Parse(const TCHAR* Stream, const TCHAR* Match, FLOAT& Value);
DOUBLE appSeconds();                    // the computer's clock
TCHAR* appStrncpy(TCHAR* Dest, const TCHAR* Src, INT MaxLength);    // ends Dest with a 0
FLOAT appFrand();                       // a random number from 0 to 1
INT appRand();
void AppendToLogBuffer(const ANSICHAR* Line); // the last 8 KB of the log

// Reads the next word or quoted string at Buffer into String and returns the text behind it.
const TCHAR* ReadToken(const TCHAR* Buffer, TCHAR* String, INT MaxLength, UBOOL DottedNames = 0);

class cString;

// UObject's members that are functions of their own in this build: Extra(Object)->SetFlags(...).
class UObjectExtra : public UObject
{
public:
    void SetFlags(DWORD Flags);
    void ClearFlags(DWORD Flags);
    UBOOL IsClass() const;              // the object is a UClass
    cString GetNameText();              // its name's text, not virtual
    static UObject* StaticFindObject(UClass* Class, UObject* Outer, const TCHAR* Name, UBOOL ExactClass = 0);
};

// UClass's members that Core/Core.h does not declare.
class UClassExtra : public UObjectExtra
{
public:
    // The object that holds the class's property values, 0 while it has none.
    UObject* GetDefaultObject() { return !Defaults().Num() ? 0 : AsClass()->ClassDefaultObject; }
    TArray<BYTE>& Defaults() { return *(TArray<BYTE>*)&AsClass()->ClassDefaultObject; } // the same object's bytes

private:
    UClass* AsClass() { return (UClass*)(UObject*)this; }
};

inline UClassExtra* Extra(UClass* Class)
{
    return (UClassExtra*)Class;
}

// FString's members that Core/Core.h does not declare.
class FStringExtra : public FString
{
public:
    bool operator==(const FString& Other) const; // both ignore case
    bool operator!=(const FString& Other) const;
};

inline const FStringExtra& Extra(const FString& String)
{
    return (const FStringExtra&)String;
}

// FRotator's members that Core/Core.h does not declare: Extra(Rotation).Vector().
class FRotatorExtra : public FRotator
{
public:
    FVector Vector() const;             // of length 1, the way it points
};

inline const FRotatorExtra& Extra(const FRotator& Rotation)
{
    return (const FRotatorExtra&)Rotation;
}

// UObject's virtual functions whose signature Core/Core.h does not know: ObjectVirtuals(Object)->...
class cObjectVirtuals
{
public:
    UNKNOWN_VIRTUALS(0, 22);
    virtual int IsOfClass(UClass* Class); // IsA
    UNKNOWN_VIRTUALS(23, 2);
    virtual cString GetNameString();    // the name, with the number of an instance
};

inline cObjectVirtuals* ObjectVirtuals(UObject* Object)
{
    return (cObjectVirtuals*)Object;
}

// StaticFindObject's Outer: look in every package.
#define ANY_PACKAGE ((UObject*)-1)

inline UObjectExtra* Extra(UObject* Object)
{
    return (UObjectExtra*)Object;
}

// UEnum's members that Core/CoreClasses.h does not declare.
class UEnumExtra : public UEnum
{
public:
    FName* GetNames() { return *(FName**)Pad34; }
    TArray<FName>& Names() { return *(TArray<FName>*)Pad34; }
};

inline UEnumExtra* Extra(UEnum* Enum)
{
    return (UEnumExtra*)Enum;
}

// A UEnum's name list as plain members: ((cEnumFields*)Enum)->m_Names[i]. A call on one of the names
// then reads the pointer after its arguments are on the stack, which an inline accessor would not.
struct cEnumFields
{
    char Unknown00[0x34];
    class FNameExtra* m_Names;          // 0x34
    int m_NameCount;                    // 0x38
};

// A byte property: a plain number, or one of an enum's names.
class UByteProperty : public UProperty
{
    DECLARE_CLASS(UByteProperty, UProperty, 0x0, Core)

public:
    UEnum* Enum;                        // 0x60, 0 for a plain byte
};

// The other property classes the code asks for by name.
class UBoolProperty : public UProperty
{
    DECLARE_CLASS(UBoolProperty, UProperty, 0x0, Core)
};

class UFloatProperty : public UProperty
{
    DECLARE_CLASS(UFloatProperty, UProperty, 0x0, Core)
};

class UNameProperty : public UProperty
{
    DECLARE_CLASS(UNameProperty, UProperty, 0x0, Core)
};

class UStrProperty : public UProperty
{
    DECLARE_CLASS(UStrProperty, UProperty, 0x0, Core)
};

class UClassProperty : public UProperty
{
    DECLARE_CLASS(UClassProperty, UProperty, 0x0, Core)
};

class UObjectProperty : public UProperty
{
    DECLARE_CLASS(UObjectProperty, UProperty, 0x0, Core)
};

class UArrayProperty : public UProperty
{
    DECLARE_CLASS(UArrayProperty, UProperty, 0x0, Core)
};

class UStructProperty : public UProperty
{
    DECLARE_CLASS(UStructProperty, UProperty, 0x0, Core)
};

// The members of a UProperty that Core/CoreClasses.h keeps as padding.
struct cPropertyFields
{
    char Unknown00[0x3C];
    DWORD m_PropertyFlags;              // 0x3C, CPF_Edit is 1
    DWORD Unknown40;
    char Unknown44[0x14];
    int m_PropertyId;                   // 0x58, of the gamesys property
};

inline cPropertyFields* PropertyFields(UObject* Property)
{
    return (cPropertyFields*)Property;
}

// Unreal's log, with the Logf that names no event.
extern FOutputDevice* GLog;             // 0x10F01158

class FOutputDeviceExtra : public FOutputDevice
{
public:
    void __cdecl Logf(const TCHAR* Format, ...);
};

inline FOutputDeviceExtra* Extra(FOutputDevice* Device)
{
    return (FOutputDeviceExtra*)Device;
}

// FVector's members that are functions of their own in this build: Extra(Vector).Minus(Other).
class FVectorExtra : public FVector
{
public:
    FVectorExtra Minus(const FVector& Other) const;
    FLOAT SizeSquared() const;
    UBOOL IsZero() const;
    UBOOL IsNearlyZero() const;         // each coordinate is within 0.0001
    FRotator Rotation() const;          // the direction the vector points in
    FVector Reflect(const FVector& Normal); // off a surface with that normal
    FVector GetNormalized() const;      // a copy of length 1
};

inline const FVectorExtra& Extra(const FVector& Vector)
{
    return (const FVectorExtra&)Vector;
}

inline float Dot(const FVector& A, const FVector& B)
{
    return A.X * B.X + A.Y * B.Y + A.Z * B.Z;
}

// Whether each coordinate of the two points differs by less than Distance.
int FPointsAreNear(const FVector& A, const FVector& B, float Distance);

#endif // GAME_CORE_COREEXTRA_H
