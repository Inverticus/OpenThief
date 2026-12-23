#include "Game/Player/cMantleTable.h"

#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Core/FCoords.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Player/GarrettExtra.h"

// FUNCTION: 0x10B39AB0
float cMantleTable::GetMaxHeight()
{
    if (!Extra((AGarrett*)GEngineSystems->m_PlayerPawn)->IsInThirdPerson())
        return m_FirstPersonMaxHeight;
    return m_ThirdPersonMaxHeight;
}

// FUNCTION: 0x10B39B30
float __stdcall cMantleTable::GetRootHeight(AGarrett* Garrett, USkeletalMeshInstance* Mesh)
{
    FVector Offset = Mesh->GetRootOffset();
    FCoords Coords(FVector(0.0f, 0.0f, 0.0f));
    Coords.Rotate(FRotator(Garrett->Rotation));
    Offset = Coords.Transform(Offset);
    return Offset.Z;
}

// FUNCTION: 0x10B3A410
cMantleTable* GetMantleTable()
{
    static cMantleTable Table;
    return &Table;
}
