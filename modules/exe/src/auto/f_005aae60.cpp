// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The fog's buttons in the debug menu.

// src: GUESS (confidence: low)
class Queue_00524ad0
{
public:
    // src: GUESS (confidence: low) [0x00829030]
    void SetTexture(const char* szFile, int iTexture);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0 : public Queue_00524ad0
{
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x00c26860]
extern int g_iTexture_00c26860;
// The names of the fog's pictures, "FogCloudTile_dif_02.dds" and "FX_Fog_dif.dds"; the program has them twice.
// src: EXE [0x009616e4]
extern const char g_szFogCloudTile_009616e4[];
// src: EXE [0x009616fc]
extern const char g_szFogDif_009616fc[];
// src: GUESS (confidence: low)
class Fog_005aabc0
{
public:
    // src: GUESS (confidence: low) [0x005aae60]
    void OnReload(int iButton, int iUnused);
    // src: GUESS (confidence: low) [0x005aaea0]
    void OnPadding(int iButton, int iUnused);
    // src: GUESS (confidence: low) [0x005aaee0]
    void OnIterations(int iButton, int iUnused);

private:
    // src: GUESS (confidence: low) [0x005aabc0]
    void UpdateSettings();

    char m_ac0000[0x92c];
    int m_iTexture;       // +0x092c, src: GUESS (confidence: low)
    char m_ac0930[0x9f4];
    int m_iIterations;    // +0x1324, src: GUESS (confidence: low)
    int m_iPadding;       // +0x1328, src: GUESS (confidence: low)
};

void Fog_005aabc0::OnReload(int, int)
{
    g_pkTextures_0044d0f0->SetTexture(g_szFogCloudTile_009616e4, g_iTexture_00c26860);
    g_pkTextures_0044d0f0->SetTexture(g_szFogDif_009616fc, m_iTexture);
}

void Fog_005aabc0::OnPadding(int iButton, int)
{
    int iChange = 1;
    if (iButton == 2)
        iChange = -1;
    m_iPadding += iChange;
    m_iPadding = m_iPadding < 1 ? 1 : m_iPadding;
    UpdateSettings();
}

void Fog_005aabc0::OnIterations(int iButton, int)
{
    int iChange = 1;
    if (iButton == 2)
        iChange = -1;
    m_iIterations += iChange;
    m_iIterations = m_iIterations < 1 ? 1 : m_iIterations;
    UpdateSettings();
}
