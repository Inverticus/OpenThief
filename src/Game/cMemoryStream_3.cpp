// Game/cMemoryStream_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cMemoryStream
{
public:
    UNKNOWN_VIRTUALS(0, 12);
    virtual int IsAtEnd();

    char Unknown04[0x34];
    int m_Size;
    int m_Position;
};

// FUNCTION: 0x10C64010 ?IsAtEnd@cMemoryStream@@UAEHXZ
int cMemoryStream::IsAtEnd()
{
    return m_Position >= m_Size;
}
