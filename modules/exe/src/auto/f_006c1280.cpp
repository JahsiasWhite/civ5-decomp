// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// c5d-review: noalias on the draw list's Add; without it the address of the area is taken one step later in the first loop.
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
struct Rect_00698f10
{
    float m_fLeft, m_fTop, m_fRight, m_fBottom;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069afb0]
    void PassClipped24(int iEvent, const Point2_0069b1b0* pkPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pkClip);
};

// One size of a font: the number of its picture for each texture.
// src: GUESS (confidence: low)
struct Item76_0065d0c0
{
    // src: GUESS (confidence: low)
    unsigned int At(int i) const { return m_auiPictures[i]; }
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
    // src: GUESS (confidence: low) [0x00688f90]
    __declspec(noalias) void Add(int iBatch, int iKind, const Area_00688f90& kArea);
    // src: GUESS (confidence: low)
    Constants_006c00c0* Lock() { return (Constants_006c00c0*)((Unk_00688820*)this)->Advance_00688820(sizeof(Constants_006c00c0)); }
};

// The glyphs that come from a font of their own.
// src: GUESS (confidence: low)
struct Extra_006c00c0
{
    // src: GUESS (confidence: low)
    int GetBatch() const { return m_iBatch; }
    int m_iBatch;             // src: GUESS (confidence: low)
    Font_006c00c0* m_pkFont;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class TextControl_006bf1a0
{
public:
    // src: GUESS (confidence: low) [0x006c1280]
    void ListClipped(DrawList_006c0e10* pkList, const Point2_0069b1b0* pkPoint, const float* pfAlpha,
                     const float* pfLight, const float* pfGray, const Rect_00698f10* pkClip);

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

void TextControl_006bf1a0::ListClipped(DrawList_006c0e10* pkList, const Point2_0069b1b0* pkPoint,
                                       const float* pfAlpha, const float* pfLight, const float* pfGray,
                                           const Rect_00698f10* pkClip)
{
    Prepare();
    if (m_iEntry && m_aiWhole)
    {
        for (int iTexture = 2; iTexture >= 0; --iTexture)
        {
            if (m_aiWhole[iTexture])
            {
                Constants_006c00c0* pkData = pkList->Lock();
                const Point2_0069b1b0 kPlace = m_kPlace + *pkPoint;
                pkData->m_kPlace.Set(0.0f, 0.0f, kPlace.x, kPlace.y);
                pkData->m_kClip.Set(pkClip->m_fLeft, pkClip->m_fRight, pkClip->m_fTop, pkClip->m_fBottom);
                pkData->m_kColor.w = m_fAlpha * *pfAlpha;
                pkData->m_fGray = *pfGray;
                pkData->m_fLight = *pfLight;
                pkData->m_fField = 1.0f;
                pkData->m_fSpread = 0.0f;
                pkData->m_fMaxValue = 0.0f;
                pkData->m_kSize = Size_005607d0(0.0f, 0.0f);
                pkData->m_kSize2 = Size_005607d0(0.0f, 0.0f);
                Area_00688f90 kArea(m_kSize, kPlace);
                pkList->Add(m_aiWhole[iTexture], 4, kArea);
            }
        }
    }
    else
    {
        for (unsigned int iSize = 0; iSize < 6; ++iSize)
        {
            for (int iTexture = 2; iTexture >= 0; --iTexture)
            {
                if (m_aaiBatches[iSize][iTexture])
                {
                    Constants_006c00c0* pkData = pkList->Lock();
                    const Point2_0069b1b0 kPlace = m_kPlace + *pkPoint;
                    pkData->m_kPlace.Set(0.0f, 0.0f, kPlace.x, kPlace.y);
                    pkData->m_kClip.Set(pkClip->m_fLeft, pkClip->m_fRight, pkClip->m_fTop, pkClip->m_fBottom);
                    pkData->m_kColor.w = m_fAlpha * *pfAlpha;
                    pkData->m_fGray = *pfGray;
                    pkData->m_fLight = *pfLight;
                    pkData->m_fField = ((Class_00490e80*)m_pkFont)->GetF48(((Class_0065d0c0*)m_pkFont)->GetItem(iSize)->At(iTexture));
                    pkData->m_fSpread = ((UnkContainer_00560750*)m_pkFont)->GetItemFloat_00560750(((Class_0065d0c0*)m_pkFont)->GetItem(iSize)->At(iTexture));
                    pkData->m_fMaxValue = ((Host_00560780*)m_pkFont)->GetMaxValue(((Class_0065d0c0*)m_pkFont)->GetItem(iSize)->At(iTexture));
                    pkData->m_kSize = ((Host_00560780*)m_pkFont)->GetTextureSize(((Class_0065d0c0*)m_pkFont)->GetItem(iSize)->At(iTexture));
                    pkData->m_kSize2 = ((Host_00560780*)m_pkFont)->GetTexture2Size(((Class_0065d0c0*)m_pkFont)->GetItem(iSize)->At(iTexture));
                    Area_00688f90 kArea(m_kSize, kPlace);
                    pkList->Add(m_aaiBatches[iSize][iTexture], 3, kArea);
                }
            }
        }
    }
    for (std::vector<Extra_006c00c0>::iterator it = m_kExtras.begin(); it != m_kExtras.end(); ++it)
    {
        const int& iBatch = it->GetBatch();
        if (!iBatch)
            continue;
        Font_006c00c0* pkFont = it->m_pkFont;
        Constants_006c00c0* const pkLocked = pkList->Lock();
        Constants_006c00c0* pkData = pkLocked;
        const Point2_0069b1b0 kPlace = m_kPlace + *pkPoint;
        pkData->m_kPlace.Set(0.0f, 0.0f, kPlace.x, kPlace.y);
        pkData->m_kClip.Set(pkClip->m_fLeft, pkClip->m_fRight, pkClip->m_fTop, pkClip->m_fBottom);
        pkData->m_kColor.w = m_fAlpha * *pfAlpha;
        pkData->m_fGray = *pfGray;
        pkData->m_fLight = *pfLight;
        pkData->m_fField = pkFont->IsField(0);
        pkData->m_fSpread = pkFont->GetSpread(0);
        pkData->m_fMaxValue = pkFont->GetMaxValue(0);
        pkData->m_kSize = pkFont->GetHost()->GetTextureSize(0);
        pkData->m_kSize2 = pkFont->GetHost()->GetTexture2Size(0);
        Area_00688f90 kArea(m_kSize, kPlace);
        pkList->Add(it->GetBatch(), 5, kArea);
    }
    ((Control_0069b1b0*)this)->PassClipped24((int)pkList, pkPoint, pfAlpha, (int)pfLight, (int)pfGray, pkClip);
}
