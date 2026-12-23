#ifndef GAME_CORE_CMOTIONSEQUENCE_H
#define GAME_CORE_CMOTIONSEQUENCE_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cValueMotion.h"

// Motions that follow one another: a button goes in when it is pressed, then out again. It deletes them
// at the end.
template <class T> class cMotionSequence : public cValueMotion<T>
{
public:
    cMotionSequence()
    {
    }
    virtual ~cMotionSequence();

    virtual bool IsFinished();
    virtual void Finish();              // only the current one
    virtual T GetValue();
    virtual void Advance(float DeltaTime);

    void SetMotions(const cIntArray& Motions) // cValueMotion<T>* each
    {
        m_Motions.CopyFrom(Motions);
        m_Current = 0;
    }

    cPtrArray< cValueMotion<T> > m_Motions; // 0x0C
    int m_Current;                      // 0x18
};

#endif // GAME_CORE_CMOTIONSEQUENCE_H
