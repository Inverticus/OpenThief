#include "Game/World/Class_10E5D464.h"

#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Core/cPropertyKey.h"
#include "Game/World/Class_10970890.h"

// FUNCTION: 0x10A11E90
void FUN_10a11e90()
{
    delete DAT_10f39874;
    DAT_10f39874 = 0;
}

// FUNCTION: 0x10A11EB0
Class_10E5D464* FUN_10a11eb0()
{
    return DAT_10f39874;
}

// FUNCTION: 0x10A11EC0
void Class_10E5D464::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Message > 0 && Message <= 2)
        FUN_10a12b10(Sender, Key, Data);
}

// FUNCTION: 0x10A11EF0
void Class_10E5D464::FUN_10a11ef0(AActor* Actor)
{
    if (!Extra(Actor)->HasFlag800())
        Extra(Actor)->RemoveProperty(PROP_StaticMesh);
}

// FUNCTION: 0x10A11F10
void Class_10E5D464::FUN_10a11f10(AActor* Actor)
{
    if (!Extra(Actor)->HasFlag800())
        Extra(Actor)->SetMesh(0);
}

// FUNCTION: 0x10A11F30
Class_10E5D464::Class_10E5D464(int Param) : Unknown04(Param)
{
    {
        cPropertyKey Key(PROP_ObjectMesh);
        GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &Key);
    }
    {
        cPropertyKey Key(PROP_ObjectMeshArray);
        GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &Key);
    }
    {
        cPropertyKey Key(PROP_SkeletalTag);
        GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &Key);
    }
    {
        cPropertyKey Key(PROP_MaterialSkin);
        GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &Key);
    }
    {
        cPropertyKey Key(PROP_StaticMesh);
        GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &Key);
    }
}

// FUNCTION: 0x10A12060
Class_10E5D464::~Class_10E5D464()
{
    if (GMessageRouter)
        GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10A12140
void Class_10E5D464::FUN_10a12140(AActor* Actor, const FString& Skin)
{
    if (!Extra(Actor)->HasFlag800())
    {
        if (Extra(Actor)->HasOwnProperty(PROP_MaterialSkin))
        {
            USkeletalMeshInstance* Mesh = Cast<USkeletalMeshInstance>((UObject*)Extra(Actor)->GetMeshInstance());
            if (Mesh)
                Mesh->SetSkin(Skin);
        }
    }
}

// FUNCTION: 0x10A12250
void Class_10E5D464::FUN_10a12250(AActor* Actor)
{
    if (!Extra(Actor)->IsInstance())
    {
        Class_10970890* Mesh = Extra(Actor)->GetStaticMesh();
        if (Mesh)
        {
            Object_10970890* Source = Mesh->FUN_10970890();
            if (Source)
            {
                FRenderObjectMeshStruct ObjectMesh;
                ObjectMesh.Mesh = *Source->Virtual2();
                int Skin = Mesh->Unknown5C;
                if (Skin == -1)
                    ObjectMesh.Skin = "Default";
                else
                    ObjectMesh.Skin = *Mesh->FUN_10970890()->Virtual22(Skin);
                Extra(Actor)->SetStructProperty(PROP_ObjectMesh, &ObjectMesh);
            }
        }
    }
}

// FUNCTION: 0x10A12AE0
void Class_10E5D464::FUN_10a12ae0(AActor* Actor, FRenderObjectMeshStruct* ObjectMesh)
{
    FUN_10a123c0(Actor, ObjectMesh);
}

// FUNCTION: 0x10A12AF0
void Class_10E5D464::FUN_10a12af0(AActor* Actor)
{
    if (!Extra(Actor)->IsDefaultObject())
        FUN_10a12770(Actor);
}
