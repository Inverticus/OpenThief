#include "Game/Core/cWideString.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10B22AF0
void cWideString::SetLength(int Length)
{
    if (Length == 0)
    {
        if (m_Text)
        {
            int* Block = (int*)m_Text - 1;
            GetAllocator()->Free(Block);
            m_Text = 0;
        }
        return;
    }

    bool WasEmpty = m_Text == 0;
    int* Block = m_Text == 0 ? 0 : (int*)m_Text - 1;
    Block = (int*)ReallocateBlock(Block, sizeof(int) + (Length + 1) * sizeof(unsigned short));
    m_Text = (unsigned short*)(Block + 1);
    *Block = Length;
    if (WasEmpty)
        *m_Text = 0;
}
