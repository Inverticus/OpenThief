#include "Game/Core/cMotionSequence.h"
#include "Core/CoreClasses.h"

// FUNCTION: 0x10A53220 ?Update@?$cValueMotion@VFVector@@@@QAEXM@Z

// FUNCTION: 0x10A57BC0 ??_G?$cValueMotion@VFVector@@@@UAEPAXI@Z
// FUNCTION: 0x10A589C0 ??_G?$cValueMotion@VFRotator@@@@UAEPAXI@Z

// FUNCTION: 0x10A58B90 ??0?$cMotionSequence@VFVector@@@@QAE@XZ

// FUNCTION: 0x10A58BB0 ?IsFinished@?$cMotionSequence@VFVector@@@@UAE_NXZ
template <class T> bool cMotionSequence<T>::IsFinished()
{
    return m_Current == m_Motions.m_Count - 1 && m_Motions[m_Current]->IsFinished();
}

// FUNCTION: 0x10A58BE0 ?Finish@?$cMotionSequence@VFVector@@@@UAEXXZ
template <class T> void cMotionSequence<T>::Finish()
{
    m_Motions[m_Current]->Finish();
}

// FUNCTION: 0x10A58BF0 ??0?$cMotionSequence@VFRotator@@@@QAE@XZ

// FUNCTION: 0x10A58C10 ?GetValue@?$cMotionSequence@VFVector@@@@UAE?AVFVector@@XZ
template <class T> T cMotionSequence<T>::GetValue()
{
    return m_Motions[m_Current]->GetValue();
}

// FUNCTION: 0x10A59050 ??1?$cMotionSequence@VFVector@@@@UAE@XZ
// FUNCTION: 0x10A59180 ??1?$cMotionSequence@VFRotator@@@@UAE@XZ
template <class T> cMotionSequence<T>::~cMotionSequence()
{
    int Count = m_Motions.m_Count;
    m_Current = 0;
    for (int i = 0; i < Count; i++)
        delete m_Motions[i];
}

// FUNCTION: 0x10A59030 ??_G?$cMotionSequence@VFVector@@@@UAEPAXI@Z
// FUNCTION: 0x10A59160 ??_G?$cMotionSequence@VFRotator@@@@UAEPAXI@Z

template class cValueMotion<FVector>;
template class cValueMotion<FRotator>;
template class cMotionSequence<FVector>;
template class cMotionSequence<FRotator>;
