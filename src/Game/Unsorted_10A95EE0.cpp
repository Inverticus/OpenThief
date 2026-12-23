// Game/Unsorted_10A95EE0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Game/Class_10905A90_Member.h"
#include "Game/Class_10E5D82C.h"
#include "Game/Class_10E5D830.h"
#include "Game/Class_10E5D834.h"
#include "Game/Class_10E5D920.h"
#include "Game/Class_10E5D924.h"
#include "Game/Class_10E5D928.h"
#include "Game/Class_10E5D92C.h"
#include "Game/Class_10E5D930.h"
#include "Game/Class_10E5D934.h"
#include "Game/Class_10E5D938.h"
#include "Game/Class_10E5D93C.h"
#include "Game/Class_10E5D9B0.h"
#include "Game/Class_10E5D9B4.h"
#include "Game/Class_10E5D9B8.h"
#include "Game/Class_10E6CEC4.h"
#include "Game/Class_10E6CED0.h"
#include "Game/Class_10E6CEDC.h"
#include "Game/Class_10E6CEE8.h"
#include "Game/Class_10E6CEF4.h"
#include "Game/Class_10E6CF00.h"
#include "Game/Class_10E6CF0C.h"
#include "Game/Class_10E6CF18.h"
#include "Game/Class_10E6CF24.h"
#include "Game/Class_10E6CF30.h"
#include "Game/Class_10E6CF3C.h"
#include "Game/Class_10E6CF80.h"

Class_10905A90_Member* GetAllocator();

// Ion Storm's placement new (0x10905C10).
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr, const int& Tag, int A, int B, int C, int D);

extern void* DAT_10e6cf48[];

// Its table is stored over the base's.
class Class_10E6CF48 : public Class_10EB766C
{
public:
    Class_10E6CF48()
    {
        *(void***)this = DAT_10e6cf48;
    }
};

extern void* DAT_10e6cf64[];

class Class_10E6CF64 : public Class_10EB766C
{
public:
    Class_10E6CF64()
    {
        *(void***)this = DAT_10e6cf64;
    }
};

// FUNCTION: 0x10A97E70 ?Create@Class_10E5D830@@UAEPAVClass_10E6CF48@@XZ
Class_10E6CF48* Class_10E5D830::Create()
{
    GetAllocator()->Virtual8(0, 0);
    Class_10E6CF48* Result = new(0, 0, 0, 0, 0) Class_10E6CF48;
    GetAllocator()->Virtual9();
    return Result;
}

// FUNCTION: 0x10A97F10 ?Create@Class_10E5D82C@@UAEPAVClass_10E6CF64@@XZ
Class_10E6CF64* Class_10E5D82C::Create()
{
    GetAllocator()->Virtual8(0, 0);
    Class_10E6CF64* Result = new(0, 0, 0, 0, 0) Class_10E6CF64;
    GetAllocator()->Virtual9();
    return Result;
}

// FUNCTION: 0x10A98630 ?Create@Class_10E5D834@@UAEPAVClass_10E6CF80@@XZ
Class_10E6CF80* Class_10E5D834::Create()
{
    GetAllocator()->Virtual8(0, 0);
    Class_10E6CF80* Result = new(0, 0, 0, 0, 0) Class_10E6CF80;
    GetAllocator()->Virtual9();
    return Result;
}
