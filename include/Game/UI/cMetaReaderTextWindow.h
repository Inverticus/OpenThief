#ifndef GAME_UI_CMETAREADERTEXTWINDOW_H
#define GAME_UI_CMETAREADERTEXTWINDOW_H

#include "Game/UI/cWindow.h"

class cLineBatch;
class cMarkupText;
class cTextBatch;

// A window that shows a text with markup (cMarkupText): books, notes, subtitles, most labels.
// WINDOW_MetaReaderText.
class cMetaReaderTextWindow : public cWindow
{
public:
    cMetaReaderTextWindow();
    virtual ~cMetaReaderTextWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void SetPosition(const FVector& Position);
    virtual void Refresh(bool Recursive);
    virtual void Draw();
    virtual void Unknown109();                  // between the layout and the drawing; does nothing here

    void SetText(const cString& Text);          // behind the TextPrefix
    void LoadFile(const cString& Name);         // or shows why it could not
    void SetAlpha(unsigned char Alpha);

    // A text shows one of its pages, or the part that belongs to a time.
    int GetPageCount();
    void SetPage(int Page);
    void SetTimed(bool Timed);
    void SetTime(float Time);

    void Layout();                      // fills m_Batch when the text, the size or the page changed

    bool m_ScalesText;                  // 0x118, ScaleText
    bool m_Timed;                       // 0x119
    float m_Time;                       // 0x11C
    bool m_NeedsLayout;                 // 0x120
    cString m_Text;                     // 0x124
    cString m_TextPrefix;               // 0x128, TextPrefix
    cMarkupText* m_Markup;              // 0x12C, made when it is first needed
    cTextBatch* m_Batch;                // 0x130
    int m_Page;                         // 0x134
    FVector m_LayoutSize;               // 0x138, the content size of the last layout
    bool m_PrefixesFiles;               // 0x144, UseTextPrefixForFiles
    cLineBatch* m_Outlines;             // 0x148, the outlines of the window
};

#endif // GAME_UI_CMETAREADERTEXTWINDOW_H
