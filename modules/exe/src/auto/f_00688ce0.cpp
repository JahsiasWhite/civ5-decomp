// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE +/GS-
// c5d-review: the screen rectangle is 16-byte aligned, as its place on the original's stack shows.
// Adds a line to a batch when the box around it is on the screen; counts it otherwise.
#include <math.h>
#include <xmmintrin.h>
// src: GUESS (confidence: low)
struct ScreenRect_00688ab0
{
    // src: GUESS (confidence: low)
    float m_fLeft, m_fTop, m_fRight, m_fBottom;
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
// src: GUESS (confidence: low)
class Projection_00688ab0
{
public:
    // src: GUESS (confidence: low) [0x00688ab0]
    void ProjectRect(ScreenRect_00688ab0* pOut, const Rect_00688ab0* pRect) const;
};
// src: GUESS (confidence: low)
struct Key_00688850;
// src: GUESS (confidence: low)
class Batch_00688850
{
public:
    // src: GUESS (confidence: low) [0x00688850]
    void AddOpaque(const Key_00688850& kKey, int iValue, unsigned char ucFlags);
};
// src: GUESS (confidence: low)
struct Point_00688ce0
{
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};
// src: GUESS (confidence: low)
struct Place_00688ce0
{
    // src: GUESS (confidence: low)
    int m_ai00[4];
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};
// src: GUESS (confidence: low)
class Batch_00688ce0
{
public:
    // src: GUESS (confidence: low) [0x00688ce0]
    void AddLine(int iValue, const Point_00688ce0& kFrom, const Point_00688ce0& kTo, float fWidth,
                 unsigned char ucFlags);
private:
    // src: GUESS (confidence: low)
    char m_ac000[0x134];
    // src: GUESS (confidence: low)
    char* m_pcVertices;
    // src: GUESS (confidence: low)
    int m_iEnd;
    // src: GUESS (confidence: low)
    int m_iStart;
    // src: GUESS (confidence: low)
    int m_i140;
    // src: GUESS (confidence: low)
    int m_iHidden;
};
// src: GUESS (confidence: low)
__forceinline bool IsOnScreen_00688ce0(ScreenRect_00688ab0& kRect)
{
    __m128 kThis = _mm_load_ps(&kRect.m_fLeft);
    __m128 kScreen = _mm_load_ps(&g_kScreen_00b21f30.m_fLeft);
    __m128 kMax = _mm_max_ps(kThis, kScreen);
    __m128 kMin = _mm_min_ps(kThis, kScreen);
    _mm_storeh_pi((__m64*)&kRect.m_fRight, kMin);
    _mm_storel_pi((__m64*)&kRect.m_fLeft, kMax);
    struct
    {
        unsigned int m_uiLess : 2;  // src: GUESS (confidence: low)
    } kLess;
    kLess.m_uiLess = _mm_movemask_ps(_mm_cmplt_ps(kMax, _mm_movehl_ps(kMin, kMin)));
    return kLess.m_uiLess == 3;
}
// src: GUESS (confidence: low)
__forceinline float Min_00688ce0(float fA, float fB) { return fB > fA ? fA : fB; }
// src: GUESS (confidence: low)
__forceinline float Max_00688ce0(float fA, float fB) { return fA > fB ? fA : fB; }

// src: GUESS (confidence: low)
struct V2_00688ce0
{
    // src: GUESS (confidence: low)
    __forceinline V2_00688ce0() {}
    // src: GUESS (confidence: low)
    __forceinline V2_00688ce0(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    __forceinline V2_00688ce0(const V2_00688ce0& k) : m_fX(k.m_fX), m_fY(k.m_fY) {}
    // src: GUESS (confidence: low)
    __forceinline V2_00688ce0 operator+(const V2_00688ce0& k) const { return V2_00688ce0(m_fX + k.m_fX,
            m_fY + k.m_fY); }
    // src: GUESS (confidence: low)
    __forceinline V2_00688ce0 operator-(const V2_00688ce0& k) const { return V2_00688ce0(m_fX - k.m_fX,
            m_fY - k.m_fY); }

    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};
// src: GUESS (confidence: low)
void Batch_00688ce0::AddLine(int iValue, const Point_00688ce0& kFrom, const Point_00688ce0& kTo, float fWidth,
                             unsigned char ucFlags)
{
    float fDX = kTo.m_fX - kFrom.m_fX;
    float fDY = kTo.m_fY - kFrom.m_fY;
    const float fScale = fWidth / sqrtf(fDY * fDY + fDX * fDX);
    fDX *= fScale;
    fDY *= fScale;
    const float fX0 = kFrom.m_fX - fDX;
    const float fX1 = kTo.m_fX + fDX;
    const float fMinX = Min_00688ce0(fX0, fX1);
    const float fMaxX = Max_00688ce0(fX0, fX1);
    const float fY0 = kFrom.m_fY - fDY;
    const float fY1 = kTo.m_fY + fDY;
    const float fMinY = Min_00688ce0(fY0, fY1);
    const float fMaxY = Max_00688ce0(fY0, fY1);
    const Place_00688ce0* pkPlace = (const Place_00688ce0*)(m_pcVertices + (m_iEnd - m_iStart));
    Rect_00688ab0 kBox;
    const float fAtX = pkPlace->m_fX;
    const float fH = fabsf(fDY);
    const float fV = fabsf(fDX);
    kBox.m_fWidth = fMinX - fH + fAtX;
    const float fAtY = pkPlace->m_fY;
    kBox.m_fHeight = fMinY - fV;
    kBox.m_fX = fMaxX + fH;
    kBox.m_fY = fMaxY + fV;
    kBox.m_fHeight += fAtY;
    kBox.m_fX += fAtX;
    kBox.m_fY += fAtY;
    __declspec(align(16)) ScreenRect_00688ab0 kOnScreen;
    ((const Projection_00688ab0*)this)->ProjectRect(&kOnScreen, &kBox);
    if (!IsOnScreen_00688ce0(kOnScreen))
    {
        ++m_iHidden;
        return;
    }
    ((Batch_00688850*)this)->AddOpaque((const Key_00688850&)kOnScreen, iValue, ucFlags);
}
