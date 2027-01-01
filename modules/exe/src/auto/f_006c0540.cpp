// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Draws a text control that is cut off by a rectangle: one batch of glyphs for each texture of the font, in up to six
// sizes, with the shader constants filled in first. The control's children follow.
#include <vector>

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    // src: GUESS (confidence: low)
    Point2_0069b1b0() {}
    // src: GUESS (confidence: low)
    Point2_0069b1b0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    Point2_0069b1b0(const Point2_0069b1b0& k) : x(k.x), y(k.y) {}
    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    // src: GUESS (confidence: low)
    Point2_0069b1b0 operator+(Point2_0069b1b0 k) const
    {
        k.x += x;
        k.y += y;
        return k;
    }
    // src: GUESS (confidence: low)
    Point2_0069b1b0 Plus(const Point2_0069b1b0& k) const
    {
        Point2_0069b1b0 r(*this);
        r.x += k.x;
        r.y += k.y;
        return r;
    }
    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_005607d0
{
    // src: GUESS (confidence: low)
    Size_005607d0() {}
    // src: GUESS (confidence: low)
    Size_005607d0(float fW, float fH) : m_fWidth(fW), m_fHeight(fH) {}
    float m_fWidth;   // src: GUESS (confidence: medium)
    float m_fHeight;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Vec2_0067d4b0;

// src: GUESS (confidence: low)
struct Rect_00698f10
{
    float m_fLeft, m_fTop, m_fRight, m_fBottom;  // src: GUESS (confidence: low)
};

// The controls' own ways to draw their children.
// src: GUESS (confidence: low)
class Control_0069ae00
{
public:
    // src: GUESS (confidence: low) [0x0069ae00]
    void DrawChildrenClipped(int iContext, const Vec2_0067d4b0* pkPoint, const float* pfScale, int iArg4, int iArg5,
                             const Rect_00698f10* pkClip);
};

// One size of a font: the number of its picture for each texture.
// src: GUESS (confidence: low)
struct Item76_0065d0c0
{
    // src: GUESS (confidence: low)
    unsigned int At(int i) const { return m_auiPictures[i]; }
    char m_ac00[0x40];  // src: GUESS (confidence: low)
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
class Font_006c0540;

// src: GUESS (confidence: low)
struct Vec4_006c0540
{
    // src: GUESS (confidence: low)
    Vec4_006c0540() {}
    // src: GUESS (confidence: low)
    Vec4_006c0540(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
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
struct Constants_006c0540
{
    Vec4_006c0540 m_kPlace;   // src: GUESS (confidence: low)
    Vec4_006c0540 m_kColor;   // +0x10, src: GUESS (confidence: low)
    float m_fGray;            // +0x20, src: GUESS (confidence: low)
    float m_fLight;           // +0x24, src: GUESS (confidence: low)
    float m_af28[2];  // src: GUESS (confidence: low)
    Vec4_006c0540 m_kClip;    // +0x30, src: GUESS (confidence: low)
    float m_fField;           // +0x40, src: GUESS (confidence: low)
    float m_af44[3];  // src: GUESS (confidence: low)
    float m_fSpread;          // +0x50, src: GUESS (confidence: low)
    float m_af54[3];  // src: GUESS (confidence: low)
    float m_fMaxValue;        // +0x60, src: GUESS (confidence: low)
    float m_af64[3];  // src: GUESS (confidence: low)
    Size_005607d0 m_kSize;    // +0x70, src: GUESS (confidence: low)
    float m_af78[2];  // src: GUESS (confidence: low)
    Size_005607d0 m_kSize2;   // +0x80, src: GUESS (confidence: low)
    float m_af88[2];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x008cfdc0]
struct CmdBuf_008cfdc0;
// src: GUESS (confidence: low)
class ConstantBuffer_006c0540
{
public:
    // src: GUESS (confidence: low) [0x007e1450]
    Constants_006c0540* Lock(CmdBuf_008cfdc0* pkCommands);
    // src: GUESS (confidence: low) [0x0085b020]
    void Unlock();
};
// src: GUESS (confidence: low)
struct Shader_006c0540
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iPass;                          // src: GUESS (confidence: low)
    char m_ac08[0xc];  // src: GUESS (confidence: low)
    ConstantBuffer_006c0540* m_pkBuffer;  // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CmdQueue_008ccd80
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iBatch, int iPass, short sKind);
};
// src: GUESS (confidence: low)
struct UI_006c0540
{
    char m_ac000[0x5ec];  // src: GUESS (confidence: low)
    Shader_006c0540* m_pkTextShader;  // src: GUESS (confidence: low)
    char m_ac5f0[0x100];  // src: GUESS (confidence: low)
    CmdQueue_008ccd80* m_pkQueue;     // +0x6f0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x02c5941c]
extern UI_006c0540* g_pkUI_006c0540;

// The glyphs that come from a font of their own.
// src: GUESS (confidence: low)
struct Extra_006c0540
{
    int m_iBatch;             // src: GUESS (confidence: low)
    Font_006c0540* m_pkFont;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class TextControl_006bf1a0
{
public:
    // src: GUESS (confidence: low) [0x006c0540]
    void DrawClipped(int iEvent, const Point2_0069b1b0* pkPoint, const float* pfAlpha, const float* pfLight,
                     const float* pfGray, const Rect_00698f10* pkClip);

private:
    // src: GUESS (confidence: low) [0x006bf2a0]
    void Prepare();

    char m_ac000[0x28];  // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kPlace;               // +0x28, src: GUESS (confidence: low)
    Size_005607d0 m_kSize;                  // +0x30, src: GUESS (confidence: low)
    char m_ac038[0xc];  // src: GUESS (confidence: low)
    float m_fAlpha;                         // +0x44, src: GUESS (confidence: low)
    char m_ac048[0x84];  // src: GUESS (confidence: low)
    Font_006c0540* m_pkFont;                // +0xcc, src: GUESS (confidence: low)
    int m_aaiBatches[6][3];                 // +0xd0, src: GUESS (confidence: low)
    int m_aiWhole[3];                       // +0x118, src: GUESS (confidence: low)
    std::vector<Extra_006c0540> m_kExtras;  // +0x124, src: GUESS (confidence: low)
    char m_ac134[0x3c];  // src: GUESS (confidence: low)
    int m_iEntry;                           // +0x170, src: GUESS (confidence: low)
};

void TextControl_006bf1a0::DrawClipped(int iEvent, const Point2_0069b1b0* pkPoint, const float* pfAlpha,
                                       const float* pfLight, const float* pfGray, const Rect_00698f10* pkClip)
{
    Prepare();
    const int* paiWhole = m_aiWhole;
    if (m_iEntry && paiWhole)
    {
        for (int iTexture = 2; iTexture >= 0; --iTexture)
        {
            if (m_aiWhole[iTexture])
            {
                Constants_006c0540* pkData = g_pkUI_006c0540->m_pkTextShader->m_pkBuffer->Lock((CmdBuf_008cfdc0*)g_pkUI_006c0540->m_pkQueue);
                const Point2_0069b1b0 kPlace = pkPoint->Plus(m_kPlace);
                pkData->m_kPlace.x = 0.0f;
                pkData->m_kPlace.y = 0.0f;
                pkData->m_kPlace.z = kPlace.x;
                pkData->m_kPlace.w = kPlace.y;
                pkData->m_kClip.Set(pkClip->m_fLeft, pkClip->m_fRight, pkClip->m_fTop, pkClip->m_fBottom);
                pkData->m_kColor.w = m_fAlpha * *pfAlpha;
                pkData->m_fGray = *pfGray;
                pkData->m_fLight = *pfLight;
                pkData->m_fField = 1.0f;
                pkData->m_fSpread = 0.0f;
                pkData->m_fMaxValue = 0.0f;
                pkData->m_kSize = Size_005607d0(0.0f, 0.0f);
                pkData->m_kSize2 = Size_005607d0(0.0f, 0.0f);
                g_pkUI_006c0540->m_pkTextShader->m_pkBuffer->Unlock();
                g_pkUI_006c0540->m_pkQueue->PushEntry(m_aiWhole[iTexture], g_pkUI_006c0540->m_pkTextShader->m_iPass, 4);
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
                    Constants_006c0540* pkData = g_pkUI_006c0540->m_pkTextShader->m_pkBuffer->Lock((CmdBuf_008cfdc0*)g_pkUI_006c0540->m_pkQueue);
                    const Point2_0069b1b0 kPlace = pkPoint->Plus(m_kPlace);
                    pkData->m_kPlace.x = 0.0f;
                    pkData->m_kPlace.y = 0.0f;
                    pkData->m_kPlace.z = kPlace.x;
                    pkData->m_kPlace.w = kPlace.y;
                    pkData->m_kClip.Set(pkClip->m_fLeft, pkClip->m_fRight, pkClip->m_fTop, pkClip->m_fBottom);
                    pkData->m_kColor.w = m_fAlpha * *pfAlpha;
                    pkData->m_fGray = *pfGray;
                    pkData->m_fLight = *pfLight;
                    pkData->m_fField = ((Class_00490e80*)m_pkFont)->GetF48(((Class_0065d0c0*)m_pkFont)->GetItem(iSize)->At(iTexture));
                    pkData->m_fSpread = ((UnkContainer_00560750*)m_pkFont)->GetItemFloat_00560750(((Class_0065d0c0*)m_pkFont)->GetItem(iSize)->At(iTexture));
                    pkData->m_fMaxValue = ((Host_00560780*)m_pkFont)->GetMaxValue(((Class_0065d0c0*)m_pkFont)->GetItem(iSize)->At(iTexture));
                    pkData->m_kSize = ((Host_00560780*)m_pkFont)->GetTextureSize(((Class_0065d0c0*)m_pkFont)->GetItem(iSize)->At(iTexture));
                    pkData->m_kSize2 = ((Host_00560780*)m_pkFont)->GetTexture2Size(((Class_0065d0c0*)m_pkFont)->GetItem(iSize)->At(iTexture));
                    g_pkUI_006c0540->m_pkTextShader->m_pkBuffer->Unlock();
                    g_pkUI_006c0540->m_pkQueue->PushEntry(m_aaiBatches[iSize][iTexture],
                                                          g_pkUI_006c0540->m_pkTextShader->m_iPass, 3);
                }
            }
        }
    }
    for (std::vector<Extra_006c0540>::iterator it = m_kExtras.begin(); it != m_kExtras.end(); ++it)
    {
        if (it->m_iBatch)
        {
            Font_006c0540* pkFont = it->m_pkFont;
            Constants_006c0540* pkData = g_pkUI_006c0540->m_pkTextShader->m_pkBuffer->Lock((CmdBuf_008cfdc0*)g_pkUI_006c0540->m_pkQueue);
            const Point2_0069b1b0 kPlace = m_kPlace + *pkPoint;
            pkData->m_kPlace.x = 0.0f;
            pkData->m_kPlace.y = 0.0f;
            pkData->m_kPlace.z = kPlace.x;
            pkData->m_kPlace.w = kPlace.y;
            pkData->m_kClip.Set(pkClip->m_fLeft, pkClip->m_fRight, pkClip->m_fTop, pkClip->m_fBottom);
            pkData->m_kColor.w = m_fAlpha * *pfAlpha;
            pkData->m_fGray = *pfGray;
            pkData->m_fLight = *pfLight;
            pkData->m_fField = ((Class_00490e80*)pkFont)->GetF48(0);
            pkData->m_fSpread = ((UnkContainer_00560750*)pkFont)->GetItemFloat_00560750(0);
            pkData->m_fMaxValue = ((Host_00560780*)pkFont)->GetMaxValue(0);
            pkData->m_kSize = ((Host_00560780*)pkFont)->GetTextureSize(0);
            pkData->m_kSize2 = ((Host_00560780*)pkFont)->GetTexture2Size(0);
            g_pkUI_006c0540->m_pkTextShader->m_pkBuffer->Unlock();
            g_pkUI_006c0540->m_pkQueue->PushEntry(it->m_iBatch, g_pkUI_006c0540->m_pkTextShader->m_iPass, 5);
        }
    }
    ((Control_0069ae00*)this)->DrawChildrenClipped(iEvent, (const Vec2_0067d4b0*)pkPoint, pfAlpha, (int)pfLight,
                                                   (int)pfGray, pkClip);
}
