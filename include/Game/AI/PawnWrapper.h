#ifndef GAME_AI_PAWNWRAPPER_H
#define GAME_AI_PAWNWRAPPER_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/AIEnums.h"
#include "Game/AI/cAILOD.h"
#include "Game/AI/AudioController.h"
#include "Game/Core/cArray.h"
#include "Game/Core/cIntArray.h"

class State;
class cAIBrain;
class cAIModels;
class cConversation;
class cMessageListener;
class cNavMesh;
class cNavPoly;
class cSearchMap;
class cStateStack;
class USkeletalMeshInstance;

// A point, and the polygon of the navigation mesh it lies on.
struct cPolyPosition
{
    cNavPoly* m_Poly;
    FVector m_Position;
};

// The property of the disposition toward the faction of that number.
int GetFactionDispositionProperty(int Faction);
// The pawn itself while it is well, else the pawn that is its culprit, or 0.
AActor* GetCulpritPawn(AActor* Actor);
void DeleteActorRefs(cPtrArray<class cActorRef>* Refs); // deletes each one and empties the array

// The AI's view of a pawn: its models, how much of it runs, its health and what it knows of others.
class PawnWrapper
{
public:
    PawnWrapper(APawn* Pawn, cAIModels* Models, void* Unknown, cMessageListener* Listener,
        cNavMesh* NavMesh, bool Diagnostics);
    ~PawnWrapper();

    virtual void Serialize(FArchive& Ar);

    APawn* GetPawn();
    bool GetRotation(FRotator* Rotation); // the pawn's; always true
    cAIModels* GetModels();
    cAILOD* GetLOD();
    AudioController* GetSpeech();
    AudioController* GetSoundEffects(); // lines that are sounds, such as "+sfx:move"
    APlayerPawn* GetPlayer();
    cAIBrain* GetBrain();
    cStateStack* GetStateStack();
    USkeletalMeshInstance* GetMeshInstance();
    class Class_10E5BC44* FUN_10dc1750();
    void ResetDispositions();
    bool CanSee(AActor* Actor, float Unknown, bool Unknown2); // the visual subsystem sees it now
    cSearchMap* GetSearchMap();
    FVector GetDirection();             // where it faces, on the ground
    // How far the place is off that direction: 0 ahead, 1 behind, negative on one of the two sides.
    float GetOffAngle(const FVector& Location);
    FVector GetEyeLocation();
    FRotator GetEyeRotation();
    void SetConversation(cConversation* Conversation); // the one it takes part in, or 0
    cConversation* GetConversation();
    void SetWasRedAlert(bool WasRedAlert);
    void SetUpdateTime(float Milliseconds); // that its last update took

    // When the AI saw the player begin to stare at it, or to pick a lock. 0 if he does not.
    void SetStareStartTime(float Time);
    float GetStareStartTime();
    float GetHackingStartTime();

    bool IsHostileTo(AActor* Other);
    // Fights the other pawn from now on. WithAllies: so do the pawns near this one. BothSides: and the other
    // one fights this pawn too.
    void AddEnemy(AActor* Enemy, bool WithAllies, bool BothSides);
    // The same for the whole faction: its disposition toward the other's becomes hostile.
    void BecomeHostileTo(AActor* Enemy, bool WithAllies, bool BothSides);
    bool IsFriendlyTo(AActor* Other);
    int GetDisposition(AActor* Other);  // an EFactionDisposition
    // The disposition as the context volume at the place changes it.
    int RemapDisposition(int Disposition, const FVector& Location);
    void RemoveEnemy(AActor* Enemy);
    void FUN_10ba9fb0();                // hands the pawn to the health manager
    float GetPlayerProximity();         // 1 next to the player, falling to 0 at 1024 units
    FVector GetFeetLocation();
    void NotifyHitGround();
    bool IsNotMoveableRender();
    bool IsInScriptedConversation();
    // Its own setting, unless the numbers of the engine system at 0x3C say otherwise.
    bool HasDiagnostics();
    FName GetPOVBoneName();
    int GetPOVBone();                   // -1 without a mesh
    FName FindBoneName(const cString& Name); // the mesh's bone of that name, or none
    bool QuickProximityTest(AActor* Other, float Distance, float Height);
    cArray<cPolyPosition>* GetKnownPolys();
    bool IsThreatenedByPlayer(bool);
    void SetLODLevel(int Level);

    char Unknown04[0x30];
    APawn* m_Pawn;                      // 0x34
    cAIModels* m_Models;                // 0x38
    class Class_10E5BC44* Unknown3C;    // GEngineSystems->UnknownA8
    cMessageListener* m_EventListener;  // 0x40
    cNavMesh* m_NavMesh;                // 0x44
    int Unknown48;
    int Unknown4C;
    bool m_Diagnostics;                 // 0x50
    cAILOD m_LOD;                       // 0x54
    bool m_Suspended;                   // 0x64  sitting, asleep, or without its controller
    bool m_WasRedAlert;                 // 0x65
    float m_StareStartTime;             // 0x68
    float m_HackingStartTime;           // 0x6C
    float Unknown70;
    cIntArray Unknown74;                // pointers to pointers to actors
    FName Unknown80;
    FName m_POVBoneName;                // 0x84, the property POVBoneName: the bone it looks with
    int Unknown88;
    int m_POVBone;                      // 0x8C
    FVector m_EyeLocation;              // 0x90
    FRotator m_EyeRotation;             // 0x9C
    char UnknownA8[8];
    float m_HitGroundTime;              // 0xB0
    bool m_POVBoneKnown;                // 0xB4
    char UnknownB8[0x10];
    float m_UpdateTime;                 // 0xC8, in milliseconds
    cArray<cPolyPosition> m_KnownPolys; // 0xCC, up to eight, to find a polygon faster
    cPtrArray<AActor> m_Enemies;        // 0xD8
    char UnknownE4[0xC];
    AudioController m_Speech;           // 0xF0
    AudioController m_SoundEffects;     // 0x128
    cConversation* m_Conversation;      // 0x160
    USkeletalMeshInstance* m_MeshInstance; // 0x164
    int m_NotMoveableRender;            // 0x168, the pawn's property; -1 until it is read
    char Unknown16C[0x8];
};

// Null when no AI controls the actor.
PawnWrapper* GetPawnWrapper(AActor* Pawn);
AAIPawnController* GetAIPawnController(AActor* Pawn);
bool IsPawnActive(AActor* Pawn);        // it is neither down nor dormant; the player never is dormant
bool IsPawnAwake(AActor* Pawn);         // the same, for the player as for any other

#endif // GAME_AI_PAWNWRAPPER_H
