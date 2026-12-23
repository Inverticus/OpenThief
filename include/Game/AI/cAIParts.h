#ifndef GAME_AI_CAIPARTS_H
#define GAME_AI_CAIPARTS_H

class MovementController;
class PawnWrapper;
class cAIBrain;
class cAIEventListener;
class cAIModels;
class cStateStack;

// The objects that make up an AI, which its controller creates and owns.
class cAIParts
{
public:
    cAIParts()
    {
        m_Movement = 0;
        m_Brain = 0;
        m_States = 0;
        m_Pawn = 0;
        m_Models = 0;
        m_Diagnostics = false;
        m_EventListener = 0;
    }
    ~cAIParts() { Clear(); }

    void Clear();

    MovementController* m_Movement;     // 0x00
    cAIBrain* m_Brain;                  // 0x04
    cStateStack* m_States;              // 0x08
    cAIModels* m_Models;                // 0x0C
    PawnWrapper* m_Pawn;                // 0x10
    bool m_Diagnostics;                 // 0x14
    cAIEventListener* m_EventListener;  // 0x18
};

// The controller's member that owns its parts.
class cAIPartsOwner
{
public:
    cAIPartsOwner();
    ~cAIPartsOwner();

    void Reset()
    {
        cAIParts* Parts = m_Parts;
        if (Parts)
        {
            m_Parts = 0;
            delete Parts;
        }
    }

    cAIParts* m_Parts;
};

#endif // GAME_AI_CAIPARTS_H
