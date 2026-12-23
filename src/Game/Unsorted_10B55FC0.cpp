// Game/Unsorted_10B55FC0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

extern float DAT_10eafbdc;

class Class_10B55740
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
    virtual int Virtual71();
    UNKNOWN_VIRTUALS(72, 8);
    virtual bool Virtual80();
    UNKNOWN_VIRTUALS(81, 25);
    virtual void FUN_10b56080(float A);
    virtual void Virtual107();
    virtual void Virtual108();
    virtual int Virtual109();
    virtual void Virtual110();
    virtual bool Virtual111(float A);

    void FUN_10b55740(int A);
    void FUN_10b55fc0(int A);

    char Pad04[0x134];
    float Unknown138;
    float Unknown13c;
    char Pad140[0x8];
    int Unknown148;
};

// FUNCTION: 0x10B56080 ?FUN_10b56080@Class_10B55740@@UAEXM@Z
void Class_10B55740::FUN_10b56080(float A)
{
    switch (this->Virtual71())
    {
    case 3:
        if (!this->Virtual80())
            this->Virtual70(0);
        break;
    case 2:
        if (!this->Virtual80())
            this->Virtual70(1);
        break;
    case 0:
    case 1:
    {
        int nCurrent = this->Virtual109();
        if (nCurrent != this->Unknown148)
        {
            this->Unknown138 = this->Unknown13c;
            if (this->Virtual71() == 1)
            {
                this->Virtual70(3);
            }
            else
            {
                if (nCurrent < this->Unknown148)
                    this->FUN_10b55740(nCurrent);
                else
                    this->FUN_10b55fc0(nCurrent);
            }
        }
        else
        {
            if (this->Virtual111(A))
            {
                this->Unknown138 = 0.0f;
                if (this->Virtual71() != 0)
                    this->Virtual70(3);
            }
            else
            {
                if (this->Unknown138 >= DAT_10eafbdc)
                {
                    this->Unknown138 = this->Unknown138 - A;
                    if (this->Unknown138 <= DAT_10eafbdc)
                    {
                        if (this->Virtual71() != 1)
                            this->Virtual70(2);
                    }
                }
            }
        }
        break;
    }
    }
}
