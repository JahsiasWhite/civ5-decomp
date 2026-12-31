// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Setters of a control that shows a picture: its texture, and which part of it.

// src: LIB (FireWorks)
struct Vector2
{
    // src: LIB (FireWorks)
    __forceinline Vector2() {}
    // src: LIB (FireWorks)
    __forceinline Vector2(float fX, float fY) : x(fX), y(fY) {}
    // src: LIB (FireWorks)
    __forceinline Vector2(const Vector2& o) : x(o.x), y(o.y) {}
    // src: LIB (FireWorks)
    __forceinline Vector2 operator-() const { return Vector2(-x, -y); }
    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    // src: LIB (FireWorks)
    __forceinline Vector2 operator+(Vector2 o) const
    {
        o.x += x;
        o.y += y;
        return o;
    }
    // src: LIB (FireWorks)
    float x;
    // src: LIB (FireWorks)
    float y;
};
// src: GUESS (confidence: low)
struct Texture_006871e0
{
    // src: GUESS (confidence: low)
    char m_ac000[0x114];
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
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
    char m_ac00[0x2c];
    // src: GUESS (confidence: low)
    Vector2 m_kSize;
    // src: GUESS (confidence: low)
    Vector2 m_kOffset;
};
// src: GUESS (confidence: low)
class Unk_006987c0
{
public:
    // src: GUESS (confidence: low) [0x006992c0]
    void SetSize_006992c0(Vector2 kSize);
};
// src: EXE
class ImageControl
{
public:
    // src: EXE [0x006a8c10]
    void SetTextureOffset(Vector2 kOffset);
    // src: EXE [0x006a8c40]
    bool SetTexture(const char* szFile);
    // src: EXE [0x006a8db0]
    void SetTextureOffsetVal(float fX, float fY);
    // src: EXE [0x006a8ef0]
    bool SetTextureAndResize(const char* szFile);

    // src: GUESS (confidence: low)
    char m_ac000[0x30];
    // src: GUESS (confidence: low)
    Vector2 m_kSize;
    // src: GUESS (confidence: low)
    char m_ac038[0x4c];
    // src: GUESS (confidence: low)
    Scaler_006c38e0 m_kPicture;
};

void ImageControl::SetTextureOffset(Vector2 kOffset)
{
    m_kPicture.m_kOffset = kOffset;
    m_kPicture.UpdateScales();
}

bool ImageControl::SetTexture(const char* szFile)
{
    Texture_00685de0* pTexture = ((GlobalState_0055bbf0*)g_pUI_004d3970)->LoadTexture(szFile);
    if (pTexture)
    {
        m_kPicture.SetTextures((Texture_006871e0*)pTexture, 0);
        return true;
    }
    return false;
}

void ImageControl::SetTextureOffsetVal(float fX, float fY)
{
    m_kPicture.m_kOffset.x = fX;
    m_kPicture.m_kOffset.y = fY;
    m_kPicture.UpdateScales();
}

bool ImageControl::SetTextureAndResize(const char* szFile)
{
    Texture_006871e0* pTexture = (Texture_006871e0*)((GlobalState_0055bbf0*)g_pUI_004d3970)->LoadTexture(szFile);
    if (pTexture)
    {
        m_kPicture.SetTextures(pTexture, 0);
        ((Unk_006987c0*)this)->SetSize_006992c0(Vector2((float)pTexture->m_uiWidth, (float)pTexture->m_uiHeight));
        m_kPicture.m_kSize = m_kSize;
        m_kPicture.UpdateScales();
        return true;
    }
    return false;
}
