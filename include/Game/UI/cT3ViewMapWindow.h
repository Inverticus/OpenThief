#ifndef GAME_UI_CT3VIEWMAPWINDOW_H
#define GAME_UI_CT3VIEWMAPWINDOW_H

#include "Game/Core/cObjectArray.h"
#include "Game/UI/Class_10E81130.h"

class cMetaReaderTextWindow;

// A map the player can look at.
struct cMapPage
{
    cMapPage() {}
    cMapPage(int Type, const cString& Skin, const cString& Title, int HDMap);

    int m_Type;                         // 0x00
    cString m_Skin;                     // 0x04, of the map object
    cString m_Title;                    // 0x08
    int m_HDMap;                        // 0x0C, whose HDMap%dTextWindow%d texts go on it, or -1
};

// The inventory screen's window of maps: WINDOW_T3ViewMap.
class cT3ViewMapWindow : public Class_10E81130
{
public:
    cT3ViewMapWindow();
    virtual ~cT3ViewMapWindow();

    virtual bool HandleCommand(int Command, bool Down, bool Pressed);
    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void SetVisibility(int Visibility);
    virtual void Update(float DeltaTime);
    virtual void OnAccept();
    virtual void ResetButtons();

    bool HasMap(int Type, const cString& Skin);
    void Next();

private:
    int FindSkin(const cString& Name);  // of the map object's mesh, or -1
    void ShowMap();                     // the one at m_Index
    void UpdatePageButtons();           // hides the one that leads past the first or the last map

    cButtonActorWindow* m_MapObject;    // 0x164, MapObject in T3UI.ini
    cMetaReaderTextWindow* m_NameWindow; // 0x168, MapNameWindow
    cMetaReaderTextWindow* m_NoMapsWindow; // 0x16C, NoMapsWindow
    cPtrArray<cMetaReaderTextWindow> m_OverlayWindows; // 0x170, MapOverlayTextWindow_%d
    float Unknown17C;                   // 0x17C
    int Unknown180;                     // 0x180
    int Unknown184;                     // 0x184
    int Unknown188;                     // 0x188
    int m_Index;                        // 0x18C
    cObjectArray<cMapPage> m_Maps;      // 0x190
    cButtonActorWindow* m_PrevButton;   // 0x19C, PrevButton
    cButtonActorWindow* m_NextButton;   // 0x1A0, NextButton
    bool Unknown1A4;                    // 0x1A4
};

#endif // GAME_UI_CT3VIEWMAPWINDOW_H
