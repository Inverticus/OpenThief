#ifndef GAME_AI_CEVIDENCECONTAINER_H
#define GAME_AI_CEVIDENCECONTAINER_H

class Class_10BFF460;
template <class T> class cPtrArray;

// What an AI has seen, heard and felt: EvidenceContainer in the game's own messages.
class cEvidenceContainer
{
public:
    void Reset();
    cPtrArray<Class_10BFF460>* GetItems(); // the pieces of evidence
    float GetAlertLevel();              // the weight of all the evidence together
    Class_10BFF460* FUN_10c88610();     // the evidence being searched for, or 0
};

#endif // GAME_AI_CEVIDENCECONTAINER_H
