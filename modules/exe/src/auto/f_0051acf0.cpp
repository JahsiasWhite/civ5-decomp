// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The terrain's part of the debug menu: what its buttons do.
#include <windows.h>

// src: GUESS (confidence: low)
class Queue_00524ad0
{
public:
    // src: GUESS (confidence: low) [0x00829030]
    void SetTexture(const char* szFile, int iTexture);
};
// src: GUESS (confidence: low)
class Queue_008694d0 : public Queue_00524ad0
{
public:
    // src: GUESS (confidence: low) [0x00829260]
    void SetTarget(int iFile, int iTexture);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0 : public Queue_008694d0
{
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x00c26878]
extern int g_iPicture_00c26878;
// src: GUESS (confidence: low) [0x00c164c4]
extern unsigned int g_uiCache_00c164c4;
// src: GUESS (confidence: low) [0x00c164c8]
extern int g_iTessLod_00c164c8;
// src: GUESS (confidence: low) [0x00c164cc]
extern int g_iWire_00c164cc;
// The names of the light and shine pictures; the exe has them a second time.
// "assets\terrain\lighting\Sunlight_Generic_Terrain.dds"
// src: EXE [0x00956b74]
extern const char g_szSunlight_Generic_Terrain_00956b74[];
// "assets\terrain\lighting\Shadowlight_Generic_Terrain.dds"
// src: EXE [0x00956bac]
extern const char g_szShadowlight_Generic_Terrain_00956bac[];
// "assets\terrain\lighting\Sunlight_America_Terrain.dds"
// src: EXE [0x00956be4]
extern const char g_szSunlight_America_Terrain_00956be4[];
// "assets\terrain\lighting\Shadowlight_America_Terrain_2.dds"
// src: EXE [0x00956c1c]
extern const char g_szShadowlight_America_Terrain_2_00956c1c[];
// "assets\terrain\lighting\Sunlight_Asia_Terrain.dds"
// src: EXE [0x00956c58]
extern const char g_szSunlight_Asia_Terrain_00956c58[];
// "assets\terrain\lighting\Shadowlight_Asia_Terrain_2.dds"
// src: EXE [0x00956c8c]
extern const char g_szShadowlight_Asia_Terrain_2_00956c8c[];
// "assets\terrain\lighting\Sunlight_Africa_Terrain.dds"
// src: EXE [0x00956cc4]
extern const char g_szSunlight_Africa_Terrain_00956cc4[];
// "assets\terrain\lighting\Shadowlight_Africa_Terrain.dds"
// src: EXE [0x00956cf8]
extern const char g_szShadowlight_Africa_Terrain_00956cf8[];
// "assets\terrain\lighting\Sunlight_Europe_Terrain.dds"
// src: EXE [0x00956d30]
extern const char g_szSunlight_Europe_Terrain_00956d30[];
// "assets\terrain\lighting\Shadowlight_Europe_Terrain_2.dds"
// src: EXE [0x00956d64]
extern const char g_szShadowlight_Europe_Terrain_2_00956d64[];
// "assets\terrain\lighting\specscreenmap.dds"
// src: EXE [0x00956da0]
extern const char g_szspecscreenmap_00956da0[];

// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 iStart);
// src: GUESS (confidence: low)
struct Timer_0051bce0
{
    // src: GUESS (confidence: low)
    __forceinline double GetSeconds() const
    {
        const LARGE_INTEGER kStart = m_kStart;
        return ReadTimer_00790a20(kStart.QuadPart);
    }
    LARGE_INTEGER m_kStart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct BlockStats_00531560;
// src: GUESS (confidence: low)
class Units_00669660
{
public:
    // src: GUESS (confidence: low) [0x005321f0]
    void SyncValue();
};
// src: GUESS (confidence: low)
class BlockSettings_005314f0 : public Units_00669660
{
public:
    // src: GUESS (confidence: low) [0x005314f0]
    void Set(int iA, int iB, int iC, int iD, int iE, int iF, float fScale, int iG, int iH);
    // src: GUESS (confidence: low) [0x00531560]
    void GetStats(BlockStats_00531560* pkStats) const;
};
// src: GUESS (confidence: low)
class Water_00524ad0
{
public:
    // src: GUESS (confidence: low) [0x00524ad0]
    void Load();
    char m_ac00000[0x3b2b4];
};
// src: GUESS (confidence: low)
class Terrain_0051d860
{
public:
    // src: GUESS (confidence: low) [0x0051acf0]
    void OnWire(int iStep, int iButton);
    // src: GUESS (confidence: low) [0x0051ad30]
    void OnCheckbox(int iStep, int iButton);
    // src: GUESS (confidence: low) [0x0051bc70]
    void OnTessLod(int iStep, int iButton);
    // src: GUESS (confidence: low) [0x0051bca0]
    void OnCache(int iStep, int iButton);
    // src: GUESS (confidence: low) [0x0051bce0]
    void OnMessage_0051bce0(const void* pvEvent);

private:
    // src: GUESS (confidence: low) [0x0051b800]
    void UpdateMenu();

    char m_ac00000[0x2772c];
    Water_00524ad0 m_kWater;           // +0x2772c, src: GUESS (confidence: low)
    int m_i629e0;
    float m_fSeconds;                  // +0x629e4, src: GUESS (confidence: low)
    char m_ac629e8[0x1358c];
    int m_aiSunlights[5];              // +0x75f74, src: GUESS (confidence: low)
    int m_aiShadowlights[5];           // +0x75f88, src: GUESS (confidence: low)
    int m_ai75f9c[2];
    BlockSettings_005314f0* m_pkBlocks;  // +0x75fa4, src: GUESS (confidence: low)
    int m_ai75fa8[4];
    Timer_0051bce0 m_kStart;             // +0x75fb8, src: GUESS (confidence: low)
    float m_fLastSeconds;              // +0x75fc0, src: GUESS (confidence: low)
    char m_ac75fc4[0x14];
    bool m_bFirst;                     // +0x75fd8, src: GUESS (confidence: low)
    bool m_bSecond;                    // +0x75fd9, src: GUESS (confidence: low)
};

void Terrain_0051d860::OnWire(int, int)
{
    g_iWire_00c164cc = g_iWire_00c164cc == 0;
}

void Terrain_0051d860::OnTessLod(int iStep, int)
{
    int iChange = 1;
    if (iStep == -1)
        iChange = -1;
    unsigned int uiLod = g_iTessLod_00c164c8 + iChange;
    if (uiLod < 1)
        uiLod = 1;
    g_iTessLod_00c164c8 = uiLod;
    UpdateMenu();
}

void Terrain_0051d860::OnCache(int iStep, int)
{
    unsigned int uiCache = iStep == -1 ? g_uiCache_00c164c4 / 2 : g_uiCache_00c164c4 * 2;
    if (uiCache < 1)
        uiCache = 1;
    else if (uiCache > 16)
        uiCache = 16;
    g_uiCache_00c164c4 = uiCache;
    UpdateMenu();
}

void Terrain_0051d860::OnMessage_0051bce0(const void* pvEvent)
{
    if (*(const float*)pvEvent >= 0.9999f)
    {
        m_fSeconds = (float)m_kStart.GetSeconds();
        m_fLastSeconds = (float)m_kStart.GetSeconds();
        m_pkBlocks->GetStats((BlockStats_00531560*)&m_i629e0);
    }
}

void Terrain_0051d860::OnCheckbox(int, int iButton)
{
    switch (iButton)
    {
    case 1:
        m_bFirst = !m_bFirst;
        m_pkBlocks->Set(2, 2, 1, 1, 1, 1, 1.0f, m_bFirst, m_bSecond);
        break;
    case 2:
        m_bSecond = !m_bSecond;
        m_pkBlocks->Set(2, 2, 1, 1, 1, 1, 1.0f, m_bFirst, m_bSecond);
        break;
    case 3:
        g_pkTextures_0044d0f0->SetTarget((int)g_szSunlight_Generic_Terrain_00956b74, m_aiSunlights[0]);
        g_pkTextures_0044d0f0->SetTarget((int)g_szShadowlight_Generic_Terrain_00956bac, m_aiShadowlights[0]);
        g_pkTextures_0044d0f0->SetTarget((int)g_szSunlight_America_Terrain_00956be4, m_aiSunlights[1]);
        g_pkTextures_0044d0f0->SetTarget((int)g_szShadowlight_America_Terrain_2_00956c1c, m_aiShadowlights[1]);
        g_pkTextures_0044d0f0->SetTarget((int)g_szSunlight_Asia_Terrain_00956c58, m_aiSunlights[2]);
        g_pkTextures_0044d0f0->SetTarget((int)g_szShadowlight_Asia_Terrain_2_00956c8c, m_aiShadowlights[2]);
        g_pkTextures_0044d0f0->SetTarget((int)g_szSunlight_Africa_Terrain_00956cc4, m_aiSunlights[3]);
        g_pkTextures_0044d0f0->SetTarget((int)g_szShadowlight_Africa_Terrain_00956cf8, m_aiShadowlights[3]);
        g_pkTextures_0044d0f0->SetTarget((int)g_szSunlight_Europe_Terrain_00956d30, m_aiSunlights[4]);
        g_pkTextures_0044d0f0->SetTarget((int)g_szShadowlight_Europe_Terrain_2_00956d64, m_aiShadowlights[4]);
        g_pkTextures_0044d0f0->SetTexture(g_szspecscreenmap_00956da0, g_iPicture_00c26878);
        m_kWater.Load();
        // no break: the pictures are followed by the values
    case 4:
        m_pkBlocks->SyncValue();
        break;
    }
}
