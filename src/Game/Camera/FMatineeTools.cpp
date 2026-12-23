#include "Game/Camera/FMatineeTools.h"
#include "Engine/EngineClasses.h"

// FUNCTION: 0x10A4D310
FMatineeTools::FMatineeTools()
{
    Unknown28 = 0;
    Unknown44 = 0;
    Unknown48 = 0;
    Unknown40 = 0;
    Unknown3C = 0;
    Unknown38 = 0;
    Unknown34 = 0;
    Unknown30 = 0;
    Unknown2C = 0;
}

// FUNCTION: 0x10A4D340
FMatineeTools::~FMatineeTools()
{
}

// FUNCTION: 0x10A4D350
FString FMatineeTools::GetOrientationDesc(INT Orientation)
{
    FString Name;
    if (Orientation == CAMORIENT_LookAtActor)
        Name = "Look at Actor";
    else if (Orientation == CAMORIENT_FacePath)
        Name = "Face Path";
    else if (Orientation == CAMORIENT_Interpolate)
        Name = "Interpolation";
    else
        Name = "None";
    return Name;
}

// FUNCTION: 0x10A4D430 ??_GFMatineeTools@@UAEPAXI@Z

__forceinline INT GetActionIndex(ASceneManager* Scene, UMatAction* Action)
{
    for (INT i = 0; i < Scene->Actions.Num(); i++)
    {
        if (Scene->Actions(i) == Action)
            return i;
    }
    return -1;
}

// FUNCTION: 0x10A4D4E0
UMatAction* FMatineeTools::GetNextAction(ASceneManager* Scene, UMatAction* Action)
{
    UMatAction* Next = 0;
    if (Scene)
    {
        INT Index = GetActionIndex(Scene, Action);
        if (Index < Scene->Actions.Num() - 1)
            return Scene->Actions(Index + 1);
        Next = Scene->Actions(0);
    }
    return Next;
}
