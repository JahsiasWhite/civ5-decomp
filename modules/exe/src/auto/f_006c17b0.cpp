// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Draws a text control: one batch of glyphs for each texture of the font, in up to six sizes, with the shader constants
// filled in first. The control's children follow. Three kinds of text (plain, cut off by a rectangle, one colour), each
// drawn at once or put into a draw list.
#include <vector>

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    Point2_0069b1b0() {}
    Point2_0069b1b0(float fX, float fY) : x(fX), y(fY) {}
    Point2_0069b1b0(const Point2_0069b1b0& k) : x(k.x), y(k.y) {}
    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    // src: GUESS (confidence: low)
    Point2_0069b1b0 operator+(Point2_0069b1b0 k) const
    {
        k.x += x;
        k.y += y;
        return k;
    }
    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_005607d0
{
    Size_005607d0() {}
    Size_005607d0(float fW, float fH) : m_fWidth(fW), m_fHeight(fH) {}
    float m_fWidth;   // src: GUESS (confidence: medium)
    float m_fHeight;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Point2_0069b100;
// src: GUESS (confidence: low)
struct Color_006c0a70
{
    // src: GUESS (confidence: low)
    Color_006c0a70& operator=(const Color_006c0a70& k)
    {
        r = k.r;
        g = k.g;
        b = k.b;
        return *this;
    }
    float r, g, b;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Control_0069b100
{
public:
    // src: GUESS (confidence: low) [0x0069b100]
    void PassEvent2C(int iEvent, const Point2_0069b100* pkPoint, const float* pfScale, int iArg4, int iArg5);
};

// One size of a font: the number of its picture for each texture.
// src: GUESS (confidence: low)
struct Item76_0065d0c0
{
    char m_ac00[0x40];
    unsigned int m_auiPictures[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Class_0065d0c0
{
public:
    // src: GUESS (confidence: low) [0x005606b0]
    Item76_0065d0c0* GetItem(int iItem);
};
// src: GUESS (confidence: low)
class Class_00490e80
{
public:
    // src: GUESS (confidence: low) [0x00560720]
    bool GetF48(unsigned int uiPicture);
};
// src: GUESS (confidence: low)
class UnkContainer_00560750
{
public:
    // src: GUESS (confidence: low) [0x00560750]
    float GetItemFloat_00560750(unsigned int uiPicture);
};
// src: GUESS (confidence: low)
struct Host_00560780
{
    // src: GUESS (confidence: low) [0x00560780]
    float GetMaxValue(unsigned int uiPicture);
    // src: GUESS (confidence: low) [0x005607d0]
    Size_005607d0 GetTextureSize(unsigned int uiPicture);
    // src: GUESS (confidence: low) [0x00560860]
    Size_005607d0 GetTexture2Size(unsigned int uiPicture);
};
// src: GUESS (confidence: low)
class Font_006c00c0
{
public:
    // src: GUESS (confidence: low)
    unsigned int GetPicture(int iSize, int iTexture) { return ((Class_0065d0c0*)this)->GetItem(iSize)->m_auiPictures[iTexture]; }
    // src: GUESS (confidence: low)
    bool IsField(unsigned int uiPicture) { return ((Class_00490e80*)this)->GetF48(uiPicture); }
    // src: GUESS (confidence: low)
    float GetSpread(unsigned int uiPicture) { return ((UnkContainer_00560750*)this)->GetItemFloat_00560750(uiPicture); }
    // src: GUESS (confidence: low)
    float GetMaxValue(unsigned int uiPicture) { return ((Host_00560780*)this)->GetMaxValue(uiPicture); }
    // src: GUESS (confidence: low)
    Host_00560780* GetHost() { return (Host_00560780*)this; }
};

// src: GUESS (confidence: low)
struct Vec4_006c00c0
{
    // src: GUESS (confidence: low)
    Vec4_006c00c0() {}
    // src: GUESS (confidence: low)
    Vec4_006c00c0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    void Set(float fX, float fY, float fZ, float fW)
    {
        x = fX;
        y = fY;
        z = fZ;
        w = fW;
    }
    float x, y, z, w;  // src: GUESS (confidence: low)
};

// What the text shaders take.
// src: GUESS (confidence: low)
struct Constants_006c00c0
{
    Vec4_006c00c0 m_kPlace;   // src: GUESS (confidence: low)
    Vec4_006c00c0 m_kColor;   // +0x10, src: GUESS (confidence: low)
    float m_fGray;            // +0x20, src: GUESS (confidence: low)
    float m_fLight;           // +0x24, src: GUESS (confidence: low)
    float m_af28[2];
    Vec4_006c00c0 m_kClip;    // +0x30, src: GUESS (confidence: low)
    float m_fField;           // +0x40, src: GUESS (confidence: low)
    float m_af44[3];
    float m_fSpread;          // +0x50, src: GUESS (confidence: low)
    float m_af54[3];
    float m_fMaxValue;        // +0x60, src: GUESS (confidence: low)
    float m_af64[3];
    Size_005607d0 m_kSize;    // +0x70, src: GUESS (confidence: low)
    float m_af78[2];
    Size_005607d0 m_kSize2;   // +0x80, src: GUESS (confidence: low)
    float m_af88[2];
};

// Where the control is on the screen, for the draw list.
// src: GUESS (confidence: low)
struct Area_00688f90
{
    // src: GUESS (confidence: low)
    Area_00688f90(const Size_005607d0& kSize, const Point2_0069b1b0& kPlace)
        : m_fWidth(kSize.m_fWidth), m_fHeight(kSize.m_fHeight), m_fX(kPlace.x), m_fY(kPlace.y) {}
    float m_fWidth, m_fHeight, m_fX, m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unk_00688820
{
    // src: GUESS (confidence: high) [0x00688820]
    int Advance_00688820(int iBytes);
};
// src: GUESS (confidence: low)
class DrawList_006c0e10
{
public:
    // src: GUESS (confidence: low) [0x00689420]
    void AddColored(int iBatch, int iKind, const Area_00688f90& kArea);
    // src: GUESS (confidence: low)
    Constants_006c00c0* Lock() { return (Constants_006c00c0*)((Unk_00688820*)this)->Advance_00688820(sizeof(Constants_006c00c0)); }
};

// The glyphs that come from a font of their own.
// src: GUESS (confidence: low)
struct Extra_006c00c0
{
    int m_iBatch;             // src: GUESS (confidence: low)
    Font_006c00c0* m_pkFont;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class TextControl_006bf1a0
{
public:
    // src: GUESS (confidence: low) [0x006c17b0]
    void ListColored(DrawList_006c0e10* pkList, const Point2_0069b1b0* pkPoint, const float* pfAlpha,
                     const Color_006c0a70* pkColor, const float* pfGray);

private:
    // src: GUESS (confidence: low) [0x006bf2a0]
    void Prepare();

    char m_ac000[0x28];
    Point2_0069b1b0 m_kPlace;               // +0x28, src: GUESS (confidence: low)
    Size_005607d0 m_kSize;                  // +0x30, src: GUESS (confidence: low)
    char m_ac038[0xc];
    float m_fAlpha;                         // +0x44, src: GUESS (confidence: low)
    char m_ac048[0x84];
    Font_006c00c0* m_pkFont;                // +0xcc, src: GUESS (confidence: low)
    int m_aaiBatches[6][3];                 // +0xd0, src: GUESS (confidence: low)
    int m_aiWhole[3];                       // +0x118, src: GUESS (confidence: low)
    std::vector<Extra_006c00c0> m_kExtras;  // +0x124, src: GUESS (confidence: low)
    char m_ac134[0x3c];
    int m_iEntry;                           // +0x170, src: GUESS (confidence: low)
};

void TextControl_006bf1a0::ListColored(DrawList_006c0e10* pkList, const Point2_0069b1b0* pkPoint,
                                       const float* pfAlpha, const Color_006c0a70* pkColor, const float* pfGray)
{
    Prepare();
    for (unsigned int iSize = 0; iSize < 6; ++iSize)
    {
        for (int iTexture = 2; iTexture >= 0; --iTexture)
        {
            if (m_aaiBatches[iSize][iTexture])
            {
                Constants_006c00c0* pkData = pkList->Lock();
                const Point2_0069b1b0 kPlace = m_kPlace + *pkPoint;
                pkData->m_kPlace.Set(0.0f, 0.0f, kPlace.x, kPlace.y);
                pkData->m_kColor.Set(pkColor->r, pkColor->g, pkColor->b, m_fAlpha * *pfAlpha);
                pkData->m_fGray = *pfGray;
                pkData->m_fLight = 1.0f;
                pkData->m_fField = m_pkFont->IsField(m_pkFont->GetPicture(iSize, iTexture));
                pkData->m_fSpread = m_pkFont->GetSpread(m_pkFont->GetPicture(iSize, iTexture));
                pkData->m_fMaxValue = m_pkFont->GetMaxValue(m_pkFont->GetPicture(iSize, iTexture));
                pkData->m_kSize = ((Host_00560780*)m_pkFont)->GetTextureSize(m_pkFont->GetPicture(iSize, iTexture));
                pkData->m_kSize2 = ((Host_00560780*)m_pkFont)->GetTexture2Size(m_pkFont->GetPicture(iSize, iTexture));
                Area_00688f90 kArea(m_kSize, kPlace);
                pkList->AddColored(m_aaiBatches[iSize][iTexture], 6, kArea);
            }
        }
    }
    for (std::vector<Extra_006c00c0>::iterator it = m_kExtras.begin(); it != m_kExtras.end(); ++it)
    {
        if (it->m_iBatch)
        {
            Font_006c00c0* pkFont = it->m_pkFont;
            Constants_006c00c0* pkData = pkList->Lock();
            const Point2_0069b1b0 kPlace = m_kPlace + *pkPoint;
            pkData->m_kPlace.Set(0.0f, 0.0f, kPlace.x, kPlace.y);
            pkData->m_kColor.Set(pkColor->r, pkColor->g, pkColor->b, m_fAlpha * *pfAlpha);
            pkData->m_fGray = *pfGray;
            pkData->m_fLight = 1.0f;
            pkData->m_fField = pkFont->IsField(0);
            pkData->m_fSpread = pkFont->GetSpread(0);
            pkData->m_fMaxValue = pkFont->GetMaxValue(0);
            pkData->m_kSize = pkFont->GetHost()->GetTextureSize(0);
            pkData->m_kSize2 = pkFont->GetHost()->GetTexture2Size(0);
            Area_00688f90 kArea(m_kSize, kPlace);
            pkList->AddColored(it->m_iBatch, 8, kArea);
        }
    }
    ((Control_0069b100*)this)->PassEvent2C((int)pkList, (const Point2_0069b100*)pkPoint, pfAlpha, (int)pkColor,
                                           (int)pfGray);
}
