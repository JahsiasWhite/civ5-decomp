// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// Lua-facing setters of a textured bar: both of its amounts at once, and the texture that bar and shadow share.

// src: GUESS (confidence: low)
struct Texture_006871e0
{
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iReferences; }
    // src: GUESS (confidence: low)
    char m_ac000[0x12c];
    // src: GUESS (confidence: low)
    int m_iReferences;
};
// src: GUESS (confidence: low)
struct Texture_00685de0;
// src: GUESS (confidence: low)
class GlobalState_0055bbf0
{
public:
    // src: GUESS (confidence: low) [0x00685de0]
    Texture_00685de0* LoadTexture(const char* szFile);
};
// src: GUESS (confidence: low)
class UIManager_004d3970;
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class Scaler_006c38e0
{
public:
    // src: GUESS (confidence: low) [0x006c4dc0]
    void SetTextures(Texture_006871e0* pkFirst, Texture_006871e0* pkSecond);
    // src: GUESS (confidence: low) [0x006c38e0]
    void UpdateScales();
    // src: GUESS (confidence: low)
    int m_ai00[24];
};
// src: EXE
class TextureBarControl
{
public:
    // src: EXE [0x006c1e80]
    void SetPercent(float fPercent);
    // src: EXE [0x006c2090]
    void SetShadowPercent(float fPercent);
    // src: EXE [0x006c22f0]
    void SetPercents(float fPercent, float fShadowPercent);
    // src: EXE [0x006c2320]
    bool SetTexture(const char* szFile);

    // src: GUESS (confidence: low)
    char m_ac000[0x84];
    // src: GUESS (confidence: low)
    float m_fPercent;
    // src: GUESS (confidence: low)
    float m_fShadowPercent;
    // src: GUESS (confidence: low)
    Scaler_006c38e0 m_kBar;
    // src: GUESS (confidence: low)
    Scaler_006c38e0 m_kShadow;
};

void TextureBarControl::SetPercents(float fPercent, float fShadowPercent)
{
    SetPercent(fPercent);
    SetShadowPercent(fShadowPercent);
}

bool TextureBarControl::SetTexture(const char* szFile)
{
    Texture_006871e0* pTexture = (Texture_006871e0*)((GlobalState_0055bbf0*)g_pUI_004d3970)->LoadTexture(szFile);
    if (pTexture)
    {
        m_kBar.SetTextures(pTexture, 0);
        m_kBar.UpdateScales();
        pTexture->AddRef();
        m_kShadow.SetTextures(pTexture, 0);
        m_kShadow.UpdateScales();
        float fShadowPercent = m_fShadowPercent;
        SetPercent(m_fPercent);
        SetShadowPercent(fShadowPercent);
        return true;
    }
    return false;
}
