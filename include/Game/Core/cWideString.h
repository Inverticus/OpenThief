#ifndef GAME_CORE_CWIDESTRING_H
#define GAME_CORE_CWIDESTRING_H

// cString for text of 2-byte characters. The length in front of the text counts characters.
class cWideString
{
public:
    void SetLength(int Length);         // keeps the text

    unsigned short* m_Text;
};

#endif // GAME_CORE_CWIDESTRING_H
