#ifndef GAME_CORE_CSTRING_H
#define GAME_CORE_CSTRING_H

#ifdef GAME_CSTRING_H
#error Include Game/Core/cString.h instead of Game/cString.h
#endif
#define GAME_CSTRING_H // the same class: only one of the two headers

#include <string.h>

#include "Game/Core/cAllocator.h"

// The game's text: one block that holds the length and then the characters. Empty text has no block.
class cString
{
public:
    cString() : m_Text(0) {}
    cString(const char* Text);
    cString(const cString& Other);
    ~cString()
    {
        if (m_Text)
        {
            char* Block = m_Text - sizeof(int);
            GetAllocator()->Free(Block);
            m_Text = 0;
        }
    }

    // Drops the text, as the destructor does.
    void Empty()
    {
        if (m_Text)
        {
            char* Block = m_Text - sizeof(int);
            GetAllocator()->Free(Block);
            m_Text = 0;
        }
    }

    cString& operator=(const cString& Other);
    cString& operator=(const char* Text);
    cString& operator+=(const cString& Other);
    cString operator+(const cString& Other) const;
    bool operator==(const char* Text) const { return m_Text && Text && strcmp(m_Text, Text) == 0; }
    bool operator!=(const char* Text) const;

    const char* operator*() const { return m_Text ? m_Text : ""; }
    const char* GetText() const;        // operator*, out of line
    int GetLength() const { return m_Text == 0 ? 0 : ((int*)m_Text)[-1]; }
    bool IsEmpty() const { return GetLength() == 0; }

    void Allocate(int Length, bool Clear);  // drops the old text
    void SetLength(int Length);             // keeps it
    cString Left(int Count) const;
    cString Right(int Count) const;
    cString Trim(char Character) const;     // without Character at both ends
    cString TrimWhitespace() const;
    cString GetDirectory() const;           // of a path, without the last slash
    cString GetBaseName() const;            // the file's name without folders and extension
    cString TakeUntil(char Separator);      // cuts the text before Separator off and returns it
    void ReplaceChar(char Old, char New);

    char* m_Text;
};

cString FormatString(const char* Format, ...); // printf into a new string, up to 4096 characters
// The same into Text, which keeps what it had when nothing comes out.
void FormatString(cString* Text, const char* Format, ...);

// The text, or "" when there is none.
inline const char* TextOf(const cString& Text) { return !Text.m_Text ? "" : Text.m_Text; }

// Whether the two texts are the same; no block and empty text are alike. Neither of the two can throw.
bool IsSameText(const cString& A, const cString& B) throw();
// The opposite of IsSameText.
bool IsDifferentText(const cString& A, const cString& B) throw();
// Whether A sorts before B.
bool IsLessText(const cString& A, const cString& B);

#endif // GAME_CORE_CSTRING_H
