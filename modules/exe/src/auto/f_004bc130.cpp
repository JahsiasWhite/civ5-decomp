// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// The leader viewer: the text with the speed and the memory in each frame, and the picture of the color key it writes.
#include <stdio.h>
#include <string.h>
#include <windows.h>
#include "FCriticalSection.h"

// The engine's text class, as far as it is used here.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pvBlock);
// src: GUESS (confidence: low)
struct TextHeader_004bc130
{
    int m_iSize;        // src: GUESS (confidence: low)
    int m_iLength;      // src: GUESS (confidence: low)
    short m_sLocked;    // src: GUESS (confidence: low)
    short m_sNoFree;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_004bc130
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_004bc130() : m_szText((char*)GetInitData() + sizeof(TextHeader_004bc130)) {}
    // src: GUESS (confidence: low)
    __forceinline ~Text_004bc130()
    {
        TextHeader_004bc130* pkHeader = GetHeader();
        if (pkHeader && pkHeader != GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        GetInitData();
    }
    // src: GUESS (confidence: low) [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);

    char* m_szText;  // src: GUESS (confidence: low)

private:
    // src: GUESS (confidence: low)
    TextHeader_004bc130* GetHeader() const { return (TextHeader_004bc130*)m_szText - 1; }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static TextHeader_004bc130* GetInitData();
};

// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 iStart);
// The time since a start.
// src: GUESS (confidence: low)
struct Timer_004bc130
{
    // src: GUESS (confidence: low)
    __forceinline void Stop()
    {
        m_fSeconds = (float)GetSeconds();
    }
    // src: GUESS (confidence: low)
    __forceinline void Restart()
    {
        QueryPerformanceCounter(&m_kStart);
        m_fSeconds = 0.0f;
    }
    // src: GUESS (confidence: low)
    __forceinline double GetSeconds() const
    {
        const LARGE_INTEGER kStart = m_kStart;
        return ReadTimer_00790a20(kStart.QuadPart);
    }
    LARGE_INTEGER m_kStart;  // src: GUESS (confidence: low)
    float m_fSeconds;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Label_004bb630;
// src: GUESS (confidence: low)
class Label_006be5d0
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
};
// src: GUESS (confidence: low)
class Menu_004bb630
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_004bb630* FindLabel(const char* szName);
    char m_ac000[0x594];
};
// src: GUESS (confidence: low)
class View_004bae40
{
public:
    // src: GUESS (confidence: low) [0x00589370]
    void Draw(void* pvFrame, bool bAll);
};
// src: GUESS (confidence: low)
class Leaders_004ba590 : public View_004bae40
{
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Leaders_004ba590 g_kLeaders_004ba590;

// How much memory the renderer's buffers use, in bytes.
// src: GUESS (confidence: low)
struct Stats_004c2c10
{
    int m_ai00[6];
    unsigned int m_uiVertexBuffers;  // +0x18, src: GUESS (confidence: low)
    int m_i1c;
    unsigned int m_uiIndexBuffers;   // +0x20, src: GUESS (confidence: low)
    int m_ai24[5];
    unsigned int m_uiTextures;       // +0x38, src: GUESS (confidence: low)
    int m_ai3c[4];
};
// src: GUESS (confidence: low)
class Renderer_004c2c10
{
public:
    // src: GUESS (confidence: low) [0x00825490]
    void GetStats(Stats_004c2c10* pkStats);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0 : public Renderer_004c2c10
{
public:
    char m_ac00000[0x33f74];
    unsigned int m_uiFrame;  // +0x33f74, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// The queues of messages to the renderer; the one with the current number is in use.
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0049b390]
    long* PushMessage1b_0049b390();
    int m_ai00[0xd];
    FCriticalSection m_kLock;  // +0x34, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;
// src: GUESS (confidence: low) [0x02896388]
extern MessageQueue_005d9d50 g_akQueues_004aed70[8];

// A picture that the video card holds, and one in the memory.
// src: GUESS (confidence: low)
class Picture_00832210
{
public:
    // src: GUESS (confidence: low) [0x00832210]
    int Save(const char* szFile);
};
// src: GUESS (confidence: low)
class Picture_0049bb80 : public Picture_00832210
{
public:
    // src: GUESS (confidence: low) [0x00832560]
    Picture_0049bb80(Picture_0049bb80* pkOther, int iFormat);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Picture_0049bb80();
    char m_ac000[0x44];
    void* m_pvPixels;  // +0x44, src: GUESS (confidence: low)
    char m_ac048[0x2e0];
};
// src: GUESS (confidence: low) [0x00c16578]
extern Picture_0049bb80* g_pkPicture_00c16578;
// src: GUESS (confidence: low)
class TextureData_005e4310
{
public:
    // src: GUESS (confidence: low) [0x008328a0]
    void SetCallback(void (*pfnCell)(void*), void* pvArgument);
};
// src: GUESS (confidence: low)
class TextureData_0058cc30 : public TextureData_005e4310
{
public:
    // src: GUESS (confidence: low) [0x0082f020]
    TextureData_0058cc30(int iFormat, int iKind, int iWidth, int iHeight, int iDepth, int iLevels, int iA, int iB,
                         int iC);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_0058cc30();
    char m_ac000[0x44];
    void* m_pvPixels;  // +0x44, src: GUESS (confidence: low)
    char m_ac048[0x2e0];
};
// src: GUESS (confidence: low) [0x0055b300]
void OnCellEvent_0055b300(void* pvEvent);

// One of the exe's two copies of "FPSText".
// src: EXE [0x0094c17c]
extern const char g_szFPSText_0094c17c[];

// src: GUESS (confidence: low)
class Screen_004bb930
{
public:
    // src: GUESS (confidence: low) [0x004bb930]
    void ShowRenderState();
};
// src: GUESS (confidence: low)
class Viewer_004bf750 : public Screen_004bb930
{
public:
    // src: GUESS (confidence: low) [0x004bc130]
    void DrawFrame_004bc130(void* pvFrame);
    // src: GUESS (confidence: low) [0x004bea70]
    void OnUpdate_004bea70(int iUnused);

private:
    char m_ac000[0x1c];
    Menu_004bb630 m_kShown;      // +0x01c, src: GUESS (confidence: low)
    char m_ac5b0[0x598];
    Timer_004bc130 m_kTimer;     // +0xb48, src: GUESS (confidence: low)
    float m_fFramesPerSecond;    // +0xb58, src: GUESS (confidence: low)
    int m_ib5c;
    char m_cb60;
    bool m_bShown;               // +0xb61, src: GUESS (confidence: low)
    bool m_bb62;
    bool m_bOpen;                // +0xb63, src: GUESS (confidence: low)
    bool m_bb64;
    bool m_bSkinChanged;         // +0xb65, src: GUESS (confidence: low)
    char m_acb66[3];
    bool m_bWriteColorKey;       // +0xb69, src: GUESS (confidence: low)
    char m_acb6a[0x12];
    int m_iEffects;              // +0xb7c, src: GUESS (confidence: low)
    int m_aib80[3];
    int m_iParticles;            // +0xb8c, src: GUESS (confidence: low)
    int m_iParticlesB90;         // +0xb90, src: GUESS (confidence: low)
    const char* m_szBackground;  // +0xb94, src: GUESS (confidence: low)
};

void Viewer_004bf750::DrawFrame_004bc130(void* pvFrame)
{
    g_kLeaders_004ba590.Draw(pvFrame, true);
    if (m_bShown)
    {
        if (m_bSkinChanged)
            ShowRenderState();
        Label_006be5d0* pkLabel = (Label_006be5d0*)m_kShown.FindLabel(g_szFPSText_0094c17c);
        if (pkLabel)
        {
            Text_004bc130 kText;
            Stats_004c2c10 kStats;
            g_pkTextures_0044d0f0->GetStats(&kStats);
            kText.Format("[DROPSHADOW]FPS : %4.2f [NEWLINE]"
                      "VB mem: %4.2fmbs, IB mem: %4.2fmbs, Texture Mem: %4.2fmbs [NEWLINE]"
                      "Particle effects: %u.  Particles rendered: %u (%u polys)",
                         m_fFramesPerSecond, kStats.m_uiVertexBuffers / 1048576.0f,
                         kStats.m_uiIndexBuffers / 1048576.0f, kStats.m_uiTextures / 1048576.0f, m_iEffects,
                         m_iParticles, m_iParticlesB90);
            pkLabel->SetText(kText.m_szText);
        }
    }
    if (g_pkTextures_0044d0f0->m_uiFrame % 10 == 0)
    {
        m_fFramesPerSecond = 10.0f / (float)m_kTimer.GetSeconds();
        m_kTimer.Stop();
        m_kTimer.Restart();
    }
}

void Viewer_004bf750::OnUpdate_004bea70(int)
{
    const bool bOpen = m_bOpen;
    if (!m_bShown && bOpen)
    {
        ((bool*)g_akQueues_004aed70[g_Idx_00583620].PushMessage1b_0049b390())[4] = true;
        g_akQueues_004aed70[g_Idx_00583620].m_kLock.Leave();
        m_bOpen = false;
    }
    if (!bOpen)
        m_bOpen = true;
    if (m_bWriteColorKey && g_pkPicture_00c16578)
    {
        Picture_0049bb80 kPicture(g_pkPicture_00c16578, 0x102);
        TextureData_0058cc30 kColors(0x102, 1, 32, 32, 32, 1, 0, 0, 0);
        kColors.SetCallback(OnCellEvent_0055b300, 0);
        memcpy(kPicture.m_pvPixels, kColors.m_pvPixels, 0x20000);
        char szFile[MAX_PATH];
        sprintf_s(szFile, sizeof(szFile), "%s_COLORKEY.tga", m_szBackground);
        kPicture.Save(szFile);
        m_bWriteColorKey = false;
    }
}
