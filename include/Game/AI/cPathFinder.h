#ifndef GAME_AI_CPATHFINDER_H
#define GAME_AI_CPATHFINDER_H

#include "Core/Core.h"
#include "Game/AI/Class_10E8D658.h"

class APawn;
class PawnWrapper;
class cNavPoly;
struct cNavEdge;

// The one search for a way over the navigation mesh, which the AIs take turns using: Start takes it for
// a pawn, and it then searches a step at a time.
class cPathFinder
{
public:
    cPathFinder();
    virtual ~cPathFinder();
    virtual bool IsActive();                    // m_Active
    virtual void Start(PawnWrapper* Pawn);
    virtual void Cancel(APawn* Owner);          // stops the search if it is Owner's
    virtual void SetActive(bool Active);
    virtual APawn* GetOwner();                  // m_OwnerKey

    void FUN_10c15bc0();

    char Unknown04;                             // 0x04
    bool m_Active;                              // 0x05
    float m_Elapsed;                            // 0x08  time spent on the search
    APawn* m_OwnerKey;                          // 0x0C  the pawn it searches for
    Class_10E8D658 Unknown10;                   // 0x0010
    Class_10E8D658 Unknown4030;                 // 0x4030
};

extern cPathFinder* GPathFinder;

cPathFinder* GetPathFinder();                   // makes it the first time
void DeletePathFinder();

// The edge of Poly that leads to Neighbor, 0 if none does.
cNavEdge* FindEdgeBetween(cNavPoly* Poly, cNavPoly* Neighbor);

#endif // GAME_AI_CPATHFINDER_H
