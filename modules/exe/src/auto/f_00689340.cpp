// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Draws the current nine pieces of a frame that is turned, unless they are off the screen.
#include <xmmintrin.h>
// src: GUESS (confidence: low)
struct ScreenRect_00688ab0
{
    // src: GUESS (confidence: low)
    float m_fLeft;
    // src: GUESS (confidence: low)
    float m_fTop;
    // src: GUESS (confidence: low)
    float m_fRight;
    // src: GUESS (confidence: low)
    float m_fBottom;
};
// src: GUESS (confidence: low) [0x00b21f30]
extern const __declspec(align(16)) ScreenRect_00688ab0 g_kScreen_00b21f30;
// src: GUESS (confidence: low)
struct Rect_00688ab0
{
    // src: GUESS (confidence: low)
    float m_fWidth;
    // src: GUESS (confidence: low)
    float m_fHeight;
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};
// Cuts a rectangle to the screen; false when nothing is left of it.
// src: GUESS (confidence: low)
__forceinline bool ClipToScreen(ScreenRect_00688ab0& kRect)
{
    __m128 kThis = _mm_load_ps(&kRect.m_fLeft);
    __m128 kScreen = _mm_load_ps(&g_kScreen_00b21f30.m_fLeft);
    __m128 kMax = _mm_max_ps(kThis, kScreen);
    __m128 kMin = _mm_min_ps(kThis, kScreen);
    _mm_storeh_pi((__m64*)&kRect.m_fRight, kMin);
    _mm_storel_pi((__m64*)&kRect.m_fLeft, kMax);
    // One bit each for x and y: set when something is left.
    struct
    {
        // src: GUESS (confidence: low)
        unsigned int m_uiLess : 2;
    } kLess;
    kLess.m_uiLess = _mm_movemask_ps(_mm_cmplt_ps(kMax, _mm_movehl_ps(kMin, kMin)));
    return kLess.m_uiLess == 3;
}
// src: GUESS (confidence: low)
struct Vec3_00689010
{
    // src: GUESS (confidence: low)
    Vec3_00689010(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
};
// GetBounds stands here as well as in its own file because the compiler has to see which registers it changes.
// src: GUESS (confidence: low)
struct SizedRect_00689340
{
    // src: GUESS (confidence: low)
    float m_fWidth;
    // src: GUESS (confidence: low)
    float m_fHeight;
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};

// src: GUESS (confidence: low)
class RectStream_00689340
{
public:
    void GetBounds(SizedRect_00689340* pOut);

    unsigned char m_pad000[0x134];
    // src: GUESS (confidence: low)
    unsigned char* m_pBuffer;               // +0x134
    // src: GUESS (confidence: low)
    int m_iEnd;                             // +0x138
    // src: GUESS (confidence: low)
    int m_iSize;                            // +0x13c
};

// src: GUESS (confidence: low) [0x00688b80]
void RectStream_00689340::GetBounds(SizedRect_00689340* pOut)
{
    const SizedRect_00689340* pRects = (const SizedRect_00689340*)(m_pBuffer + (m_iEnd - m_iSize));
    float fMinX = pRects[0].m_fX;
    float fMinY = pRects[0].m_fY;
    float fMaxX = pRects[0].m_fWidth + fMinX;
    float fMaxY = pRects[0].m_fHeight + fMinY;
    for (int i = 0; i < 8; ++i)
    {
        const SizedRect_00689340& kRect = pRects[i + 1];
        fMinX = kRect.m_fX > fMinX ? fMinX : kRect.m_fX;
        fMinY = kRect.m_fY > fMinY ? fMinY : kRect.m_fY;
        fMaxX = fMaxX > kRect.m_fWidth + kRect.m_fX ? fMaxX : kRect.m_fWidth + kRect.m_fX;
        fMaxY = fMaxY > kRect.m_fHeight + kRect.m_fY ? fMaxY : kRect.m_fHeight + kRect.m_fY;
    }
    pOut->m_fWidth = fMaxX - fMinX;
    pOut->m_fHeight = fMaxY - fMinY;
    pOut->m_fX = fMinX;
    pOut->m_fY = fMinY;
}

// src: GUESS (confidence: low)
struct Key_00688990;
// src: GUESS (confidence: low)
struct TurnedFrame_00689340
{
    // src: GUESS (confidence: low)
    char m_ac000[0x130];
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    int m_i13c;
    // src: GUESS (confidence: low)
    float m_fAngle;
};
// src: GUESS (confidence: low)
class DrawBatch_006888e0
{
public:
    // src: GUESS (confidence: low) [0x00689010]
    void ProjectOffset(ScreenRect_00688ab0* pkResult, const Rect_00688ab0* pkRect, const void* pkCenter,
                       const void* pkSize, const void* pkMatrix, const Vec3_00689010& kAxis, float fAngle);
    // src: GUESS (confidence: low) [0x00688990]
    void AddAdditive(const Key_00688990& kKey, int iValue, unsigned char ucFlags);
    // src: GUESS (confidence: low) [0x00689340]
    void DrawTurnedFrame_00689340(int iValue, unsigned char ucFlags);

    // src: GUESS (confidence: low)
    char m_ac000[0x134];
    // src: GUESS (confidence: low)
    char* m_pcBuffer;
    // src: GUESS (confidence: low)
    int m_iEnd;
    // src: GUESS (confidence: low)
    int m_iSize;
    // src: GUESS (confidence: low)
    int m_i140;
    // src: GUESS (confidence: low)
    int m_iSkipped;
};

// src: GUESS (confidence: low) [0x00689340]
void DrawBatch_006888e0::DrawTurnedFrame_00689340(int iValue, unsigned char ucFlags)
{
    const TurnedFrame_00689340* pkTurned = (const TurnedFrame_00689340*)(m_iEnd - m_iSize + m_pcBuffer);
    Rect_00688ab0 kBounds;
    ((RectStream_00689340*)this)->GetBounds((SizedRect_00689340*)&kBounds);
    __declspec(align(16)) ScreenRect_00688ab0 kRect;
    ProjectOffset(&kRect, &kBounds, m_ac000 + 0x90, m_ac000 + 0x9c, m_ac000 + 0x50,
                  Vec3_00689010(pkTurned->m_fX, pkTurned->m_fY, pkTurned->m_fZ), pkTurned->m_fAngle);
    if (!ClipToScreen(kRect))
        ++m_iSkipped;
    else
        AddAdditive((const Key_00688990&)kRect, iValue, ucFlags);
}
