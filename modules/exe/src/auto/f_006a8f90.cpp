// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Gives the image control a size, then works out how much of the texture is drawn and how large, under its way of
// stretching: not at all, evenly to fit inside, freely, or evenly to cover all.
#include <algorithm>

// src: GUESS (confidence: low)
struct Point2_006a8f90
{
    float x, y;
};

// src: GUESS (confidence: low)
static __forceinline float Scale(float fSize, float fFrom, float fTo)
{
    return fSize * fTo / fFrom;
}

// src: GUESS (confidence: low)
class Scaler_006c38e0
{
public:
    // src: GUESS (confidence: low) [0x006c38e0]
    void UpdateScales();

    char m_ac00[0x24];
    Point2_006a8f90 m_kSize;         // +0x24, src: GUESS (confidence: low)
    Point2_006a8f90 m_kTextureSize;  // +0x2c, src: GUESS (confidence: low)
    char m_ac34[0x2c];
};

// The image control, under the name its Lua bindings give it.
// src: EXE
class ImageControl
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    // src: GUESS (confidence: low)
    virtual void SetSize(float fWidth, float fHeight);

    // src: EXE [0x006a8f90]
    void Resize(float fWidth, float fHeight);

    char m_ac04[0x2c];
    Point2_006a8f90 m_kSize;         // +0x30, src: GUESS (confidence: low)
    char m_ac38[0x4c];
    Scaler_006c38e0 m_kPicture;      // +0x84, src: GUESS (confidence: low)
    int m_iStretch;                  // +0xe4, src: GUESS (confidence: low)
    Point2_006a8f90 m_kTextureSize;  // +0xe8, src: GUESS (confidence: low)
};

void ImageControl::Resize(float fWidth, float fHeight)
{
    SetSize(fWidth, fHeight);
    switch (m_iStretch)
    {
    case 1:
    {
        Point2_006a8f90 kSize;
        kSize.x = std::min(m_kSize.x, m_kTextureSize.x);
        kSize.y = std::min(m_kSize.y, m_kTextureSize.y);
        m_kPicture.m_kTextureSize = kSize;
        m_kPicture.m_kSize = kSize;
        break;
    }
    case 2:
    {
        const float fTextureHeight = m_kTextureSize.y;
        const float fControlWidth = m_kSize.x;
        float fFitHeight = fControlWidth / m_kTextureSize.x * fTextureHeight;
        if (m_kSize.y >= fFitHeight)
        {
            m_kPicture.m_kSize.x = m_kSize.x;
            m_kPicture.m_kSize.y = fFitHeight;
        }
        else
        {
            m_kPicture.m_kSize.x = m_kSize.y / fTextureHeight * m_kTextureSize.x;
            m_kPicture.m_kSize.y = m_kSize.y;
        }
        m_kPicture.m_kTextureSize = m_kTextureSize;
        break;
    }
    case 3:
        m_kPicture.m_kSize = m_kSize;
        m_kPicture.m_kTextureSize = m_kTextureSize;
        break;
    case 4:
    {
        float fFitHeight = Scale(m_kSize.x, m_kTextureSize.x, m_kTextureSize.y);
        if (fFitHeight >= m_kSize.y)
        {
            m_kPicture.m_kTextureSize.x = m_kTextureSize.x;
            m_kPicture.m_kTextureSize.y = m_kSize.y / fFitHeight * m_kTextureSize.y;
        }
        else
        {
            float fFitWidth = Scale(m_kSize.y, m_kTextureSize.y, m_kTextureSize.x);
            m_kPicture.m_kTextureSize.x = m_kSize.x / fFitWidth * m_kTextureSize.x;
            m_kPicture.m_kTextureSize.y = m_kTextureSize.y;
        }
        m_kPicture.m_kSize = m_kSize;
        break;
    }
    }
    m_kPicture.UpdateScales();
}
