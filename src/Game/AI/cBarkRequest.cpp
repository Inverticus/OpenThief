#include "Game/AI/cBarkRequest.h"

#include "Game/AI/cActorRef.h"
#include "Game/Core/cIntArray.h"

// FUNCTION: 0x10C00A50 ??A?$cPtrArray@UcBarkRequest@@@@QAEAAPAUcBarkRequest@@H@Z
template class cPtrArray<cBarkRequest>;

// FUNCTION: 0x10C00BA0
cBarkRequest::~cBarkRequest()
{
    delete m_Speaker;
}
