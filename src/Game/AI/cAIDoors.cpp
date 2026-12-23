// The doors on the AIs' navigation mesh: who may pass them, and closing them behind.

#include "Game/AI/AIEnums.h"
#include "Game/AI/AIGeometry.h"
#include "Game/AI/cAIDoors.h"
#include "Game/AI/cNavPoly.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/AI/cNavMesh.h"
#include "Game/Physics/cDoorBody.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/LevelExtra.h"

// From the floor to where a door is looked for.
const float GDoorHeight = 64.0f;

// FUNCTION: 0x10C09910
AActor* cAIDoors::FindNearestDoor(cNavPoly* Poly, cPtrArray<AActor>* Doors)
{
    FVector Center = GetCenter(Poly->GetVertices());
    Center.Z += GDoorHeight;
    float BestDistance = 0.0f;
    AActor* Best = 0;
    for (int i = 0; i < Doors->m_Count; i++)
    {
        AActor* Door = (*Doors)[i];
        float Distance = DistanceSquared3D(Door->Location, Center);
        if (i == 0 || Distance < BestDistance)
        {
            BestDistance = Distance;
            Best = Door;
        }
    }
    return Best;
}

// FUNCTION: 0x10C099A0
AActor* cAIDoors::FindDoor(cNavPoly* Poly)
{
    for (int i = 0; i < m_Doors.m_Count; i++)
    {
        cNavDoor* Door = &m_Doors[i];
        if (Door->m_Poly == Poly)
            return Door->m_Door;
    }
    return 0;
}

// FUNCTION: 0x10C099D0
bool cAIDoors::IsShut(AActor* Actor)
{
    if (!Actor)
        return false;
    cDoorBody* Door = FindDoorBody(Actor);
    if (!Door)
        return false;
    return Door->m_State == cDoorBody::DOOR_Closing || Door->m_State == cDoorBody::DOOR_Closed;
}

// FUNCTION: 0x10C09A80
void cAIDoors::CollectDoors(ULevel* Level, cPtrArray<AActor>* Doors)
{
    if (Level)
    {
        for (int i = 0; i < Level->Actors.Num(); i++)
        {
            AActor* Actor = Level->Actors(i);
            if (Actor)
            {
                char Value[16];
                if (Extra(Actor)->GetStructProperty(PROP_DoorController, Value))
                    Doors->Append(Actor);
            }
        }
    }
}

// FUNCTION: 0x10C09AF0
void cAIDoors::CollectDoorPolys(cPtrArray<cNavPoly>* Polys)
{
    cNavMesh* Mesh = GEngineSystems->m_NavMesh;
    for (int i = 0; i < Mesh->GetPolys().m_Count; i++)
    {
        cNavPoly* Poly = Mesh->GetPolys()[i];
        if (Poly && (Poly->GetFlags() & cNavPoly::POLY_Door))
            Polys->Append(Poly);
    }
}

// FUNCTION: 0x10C09B60
cNavDoor::~cNavDoor()
{
}

// FUNCTION: 0x10C09BF0
bool cAIDoors::NeedsKey(AActor* Door, cIntArray& Keys)
{
    int Locked = 0;
    if (Door->GetPropertyValue(PROP_IsLocked, &Locked) && Locked)
        return true;
    bool HasKeys = Keys.m_Count > 0;
    return HasKeys;
}

// FUNCTION: 0x10C09E30
void cAIDoors::CloseBehind(AActor* Actor)
{
    cDoorBody* Door = FindDoorBody(Actor);
    if (!Door)
        return;
    for (int i = 0; i < m_Opened.m_Count; i++)
    {
        if (m_Opened[i].m_Door == Actor)
        {
            AActor* Opener = m_Opened[i].m_Opener;
            if (Opener && Virtuals(Opener)->GetHealthState() == HealthState_Alive)
            {
                Door->Close();
                if (m_Opened[i].m_WasLocked > 0)
                    Extra(Actor)->SetByteProperty(PROP_IsLocked, 1);
                m_Opened.Erase(i);
                return;
            }
            m_Opened.Erase(i);
            return;
        }
    }
}

// FUNCTION: 0x10C09F10
bool cAIDoors::CanOpen(cNavPoly* Poly, cMoveParams* Params)
{
    AActor* Door = FindDoor(Poly);
    if (Door)
        return CanOpenDoor(Door, Params);
    return false;
}

// FUNCTION: 0x10C095F0 ?SetCount@?$cObjectArray@UcOpenedDoor@@@@QAEXH@Z
// FUNCTION: 0x10C09750 ?MoveRange@?$cObjectArray@UcOpenedDoor@@@@QAEXHHH@Z
// FUNCTION: 0x10C09A40 ??1?$cObjectArray@UcOpenedDoor@@@@QAE@XZ
template class cObjectArray<cOpenedDoor>;
