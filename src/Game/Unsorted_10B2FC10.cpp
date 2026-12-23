// Game/Unsorted_10B2FC10.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/cString.h"
#include "Game/Class_10A242D0.h"
#include "Game/Class_10A24370.h"
#include "Game/Class_10AF7F80.h"
#include "Game/Class_10B2FCE0.h"
#include "Game/cT3ReadBookWindow.h"

class Class_10B2FEF0_Unknown118
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2();
    virtual void Virtual3();
    virtual void Virtual4();
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 30);
    virtual void Virtual36();
    UNKNOWN_VIRTUALS(37, 17);
    virtual bool Virtual54();
    UNKNOWN_VIRTUALS(55, 15);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 38);
    virtual void Virtual109();
    virtual void Virtual110();
    virtual void Virtual111(const cString& Text, float Scale, int Flag);
};

extern float DAT_10eafbdc;

class Class_10B2FCE0_Unknown14C
{
public:
    virtual ~Class_10B2FCE0_Unknown14C();
    virtual bool Virtual1();
    virtual void Virtual2();
    virtual float Virtual3();
    virtual void Virtual4();
    virtual void Virtual5(float A);

    float Unknown04;
    float Unknown08;
    char Pad0C[0xC];
    float Unknown18;
};

// FUNCTION: 0x10B2FCE0 ?UpdateFade@Class_10B2FCE0@@QAE_NM@Z
bool Class_10B2FCE0::UpdateFade(float A)
{
    bool Result = m_Fade == 0;
    if (m_Fade)
    {
        if (!(m_Fade->Unknown08 <= DAT_10eafbdc))
            m_Fade->Unknown08 = m_Fade->Unknown08 - A;
        else
            m_Fade->Virtual5(A * m_Fade->Unknown04);
        char Level = (char)(m_Fade->Virtual3() * 255.0f);
        char Old = Unknown134->Unknown70;
        if (m_Fade->Virtual1())
        {
            Level = (char)(m_Fade->Unknown18 * 255.0f);
            delete m_Fade;
            m_Fade = 0;
            Result = true;
        }
        if (Level != Old)
        {
            Unknown134->FUN_10a24370(Level);
            Unknown164 = true;
        }
    }
    return Result;
}

// FUNCTION: 0x10B2FEF0 ?PrevPage@cT3ReadBookWindow@@QAEXXZ
void cT3ReadBookWindow::PrevPage()
{
    if (Unknown134 != 0)
    {
        int Count = Unknown168;
        if (Unknown134->GetCount() > Count)
        {
            if (Unknown160 >= Count)
            {
                Unknown160 -= Count;
                if (Unknown118 != 0 && Unknown118->Virtual54() && m_Text.Len() > 0)
                {
                    {
                        cString Text(((Class_10AF7F80*)&m_Text)->FUN_10af7f80());
                        Unknown118->Virtual111(Text, -1.1f, 0);
                    }
                    Unknown118->Virtual36();
                    return;
                }
                Virtual109(0);
            }
        }
    }
    Virtual70(0);
}
