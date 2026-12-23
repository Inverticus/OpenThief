#include "Game/Rendering/cTexture.h"

#include "Game/Rendering/Bink.h"
#include "Game/Rendering/Direct3D8.h"

// FUNCTION: 0x10928B50
void AdvanceVideo(cTexture* Texture)
{
    HBINK Video = Texture->m_Video;
    if (Video)
    {
        if (BinkWait(Video) == 0)
        {
            BinkDoFrame(Video);
            IDirect3DTexture8* Surface = Texture->m_Texture;
            D3DLOCKED_RECT Locked;
            Surface->LockRect(0, &Locked, 0, D3DLOCK_DISCARD);
            BinkCopyToBuffer(Video, Locked.pBits, Locked.Pitch, Video->Height, 0, 0, BINKCOPYALL | BINKSURFACE32A);
            Surface->UnlockRect(0);
            BinkNextFrame(Video);
        }
    }
}

// FUNCTION: 0x10928BC0
cTextureStats* GetTextureStats()
{
    return &GTextureStats;
}

// FUNCTION: 0x109295B0
cTexture* GetFirstTexture()
{
    return GTextures.m_First;
}

// FUNCTION: 0x109295C0
void UpdateVideos(float DeltaTime)
{
    if (DeltaTime != 0.0f)
    {
        for (int i = 0; i < GVideoTextures.m_Count; i++)
            AdvanceVideo(GVideoTextures[i]);
    }
}

// FUNCTION: 0x10929600
void ReleaseRenderTextures()
{
    for (int i = 0; i < GRenderTargetTextures.m_Count; i++)
    {
        if (((cTexture*)GRenderTargetTextures.m_Items[i])->m_Texture)
        {
            ((cTexture*)GRenderTargetTextures.m_Items[i])->m_Texture->Release();
            ((cTexture*)GRenderTargetTextures.m_Items[i])->m_Texture = 0;
        }
    }
}

// FUNCTION: 0x10929650
void CreateRenderTextures()
{
    for (int i = 0; i < GRenderTargetTextures.m_Count; i++)
    {
        cTexture* Texture = GRenderTargetTextures[i];
        GDirect3DDevice8->CreateTexture(Texture->m_Width, Texture->m_Height, 1, D3DUSAGE_RENDERTARGET, D3DFMT_A8R8G8B8,
                                        D3DPOOL_DEFAULT, &Texture->m_Texture);
    }
}

// FUNCTION: 0x109296A0
void cTextureList::Remove(cTexture* Texture)
{
    if (!Texture)
        return;

    if (!Texture->m_Previous)
        m_First = Texture->m_Next;
    else
        Texture->m_Previous->m_Next = Texture->m_Next;
    if (!Texture->m_Next)
        m_Last = Texture->m_Previous;
    else
        Texture->m_Next->m_Previous = Texture->m_Previous;
    m_Count--;

    cTexture* OldLast = m_LastFree;
    m_LastFree = Texture;
    if (!OldLast)
        m_FirstFree = Texture;
    else
        OldLast->m_Next = Texture;
    Texture->m_Next = 0;
    Texture->m_Previous = OldLast;
    m_FreeCount++;
}

// FUNCTION: 0x1092A280
cTexture* cTextureList::Add()
{
    cTexture* Texture = m_FirstFree;
    if (Texture)
    {
        if (!Texture->m_Previous)
            m_FirstFree = Texture->m_Next;
        else
            Texture->m_Previous->m_Next = Texture->m_Next;
        if (!Texture->m_Next)
            m_LastFree = Texture->m_Previous;
        else
            Texture->m_Next->m_Previous = Texture->m_Previous;
        m_FreeCount--;
    }

    EnterMemoryScope();
    if (!Texture)
        Texture = GAME_NEW cTexture;
    LeaveMemoryScope();

    if (Texture)
    {
        cTexture* OldLast = m_Last;
        m_Last = Texture;
        if (!OldLast)
            m_First = Texture;
        else
            OldLast->m_Next = Texture;
        Texture->m_Previous = OldLast;
        Texture->m_Next = 0;
        m_Count++;
    }
    return Texture;
}

// FUNCTION: 0x1092A370 ?Insert@?$cHashTable@VcString@@PAVcTexture@@V?$cHashTraits@VcString@@@@@@QAEHABVcString@@ABQAVcTexture@@@Z
// FUNCTION: 0x1092A450 ?Rehash@?$cHashTable@VcString@@PAVcTexture@@V?$cHashTraits@VcString@@@@@@AAEXH@Z

// FUNCTION: 0x1092AC20
void ReloadTexture(cTexture* Texture)
{
    Texture->m_Size = 0;
    Texture->m_Width = 0;
    Texture->m_Height = 0;
    CountTexture(Texture, true);
    if (Texture->m_Texture)
    {
        Texture->m_Texture->Release();
        Texture->m_Texture = 0;
    }

    // LoadTexture() puts the ending of a render target behind the name again.
    int Length = Texture->m_Name.GetLength();
    if (Texture->m_Name.m_Text[Length - 3] == '_' && Texture->m_Name.m_Text[Length - 2] == 'r' &&
        Texture->m_Name.m_Text[Length - 1] == 't')
    {
        Texture->m_Name = Texture->m_Name.Left(Length - 3);
    }
    LoadTexture(*Texture->m_Name, Texture->m_Kind, Texture->m_Category, Texture->m_IsRenderTarget, Texture->m_Levels,
                Texture);
}

// FUNCTION: 0x1092B8F0 ?Remove@?$cHashTable@VcString@@PAVcTexture@@V?$cHashTraits@VcString@@@@@@QAE_NABVcString@@@Z

extern bool GTexturesReady;             // 0x10F31AA4
extern int DAT_10f31aa8;

// FUNCTION: 0x1092BB50
void InitTextures()
{
    if (!GTexturesReady)
    {
        GTextureTable.Clear(64);
        GTexturesReady = true;
        DAT_10f31aa8 = 0;
    }
}

template class cHashTable<cString, cTexture*>;
