#ifndef GAME_CORE_REGISTERCLASS_H
#define GAME_CORE_REGISTERCLASS_H

#include "Core/CoreClasses.h"
#include "Game/Core/Memory.h"

// The two halves of Unreal's IMPLEMENT_CLASS (DECLARE_CLASS in Core/Core.h declares them). The first
// creates the UClass of a native class, the second links it to its super and within classes.
#define IMPLEMENT_STATIC_CLASS(TClass) \
    UClass* TClass::GetPrivateStaticClass##TClass(const TCHAR* Package) \
    { \
        EnterMemoryScope(); \
        UClass* ReturnClass = ::GAME_NEW UClass(EC_StaticConstructor, sizeof(TClass), StaticClassFlags, \
                                                FGuid(0, 0, 0, 0), &TEXT(#TClass)[1], Package, StaticConfigName(), \
                                                RF_Public | RF_Standalone | RF_Transient | RF_Native, \
                                                InternalConstructor, \
                                                (void (UObject::*)())&TClass::StaticConstructor); \
        LeaveMemoryScope(); \
        return ReturnClass; \
    }

#define IMPLEMENT_STATIC_CLASS_LINKS(TClass) \
    void TClass::InitializePrivateStaticClass##TClass() \
    { \
        if (Super::StaticClass() != PrivateStaticClass) \
            PrivateStaticClass->SuperField = Super::StaticClass(); \
        else \
            PrivateStaticClass->SuperField = NULL; \
        PrivateStaticClass->ClassWithin = WithinClass::StaticClass(); \
        PrivateStaticClass->SetClass(UClass::StaticClass()); \
        if (GetInitialized() && PrivateStaticClass->GetClass() == PrivateStaticClass->StaticClass()) \
            PrivateStaticClass->Register(); \
    }

// Builds a default object of the class in place.
#define IMPLEMENT_INTERNAL_CONSTRUCTOR(TClass) \
    void TClass::InternalConstructor(void* X) \
    { \
        new (X) TClass; \
    }

#endif // GAME_CORE_REGISTERCLASS_H
