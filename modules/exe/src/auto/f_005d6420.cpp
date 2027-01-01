// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// A point of a smooth curve along a row of points (a quadratic B-spline), at a given place along it.
#include <math.h>
#include <xmmintrin.h>

// src: GUESS (confidence: low)
struct Vec2_005d6420
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6420() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6420(const Vec2_005d6420& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6420 operator*(float f) const
    {
        Vec2_005d6420 k(*this);
        k *= f;
        return k;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6420 operator+(const Vec2_005d6420& k) const
    {
        Vec2_005d6420 kSum;
        kSum.x = x + k.x;
        kSum.y = y + k.y;
        return kSum;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6420& operator*=(float f)
    {
        x *= f;
        y *= f;
        return *this;
    }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// Where the walk along the points is.
// src: GUESS (confidence: low)
struct Iterator_005d6420
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_005d6420() {}
    // src: GUESS (confidence: low)
    __forceinline Iterator_005d6420& operator+=(const int& iSteps)
    {
        m_pkAt += iSteps;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Iterator_005d6420& operator++()
    {
        *this += 1;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Iterator_005d6420& operator--()
    {
        --m_pkAt;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline const Vec2_005d6420& operator*() const { return *m_pkAt; }
    const Vec2_005d6420* m_pkAt;  // src: GUESS (confidence: low)
};
// Where the result goes.
// src: GUESS (confidence: low)
struct Result_005d6420
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6420& operator*() const { return *m_pkPoint; }
    Vec2_005d6420* m_pkPoint;  // src: GUESS (confidence: low)
};
// What each of the three points counts, by the powers of the place between them.
// src: GUESS (confidence: low) [0x00a2ddf4]
extern const float g_aafWeights_00a2ddf4[3][3];

// src: GUESS (confidence: low)
__forceinline int ToInt_005d6420(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }
// src: GUESS (confidence: low)
__forceinline float GetWeight_005d6420(const float* pfWeights, float fPart, const float& fSquare)
{
    float f = pfWeights[2] * fSquare;
    f += pfWeights[1] * fPart;
    f += pfWeights[0];
    return f;
}
// src: GUESS (confidence: low)
__forceinline Iterator_005d6420 MoveTo_005d6420(const Iterator_005d6420& kFirst, int iFirst, int iAt)
{
    Iterator_005d6420 k;
    if (iFirst > iAt)
    {
        const int iBack = iFirst - iAt;
        iFirst -= iBack;
        const int& iSteps = -iBack;
        k.m_pkAt = kFirst.m_pkAt + iSteps;
    }
    else
        k = kFirst;
    if (iFirst < iAt)
        k.m_pkAt += iAt - iFirst;
    return k;
}
// src: GUESS (confidence: low)
__forceinline Vec2_005d6420 First_005d6420(Iterator_005d6420& kAt, const float& fWeight) { return *kAt * fWeight; }
// src: GUESS (confidence: low)
__forceinline Vec2_005d6420 Next_005d6420(Iterator_005d6420& kAt, const float& fWeight) { return *++kAt * fWeight; }
// src: GUESS (confidence: low)
__forceinline Vec2_005d6420 Last_005d6420(Iterator_005d6420& kAt, const float& fWeight)
{
    const Vec2_005d6420* const& pk = ++kAt.m_pkAt;
    return *pk * fWeight;
}
// src: GUESS (confidence: low)
__forceinline Vec2_005d6420 Sum_005d6420(Iterator_005d6420& kAt, float fPart)
{
    const float fSquare = fPart * fPart;
    const Vec2_005d6420 kFirst = First_005d6420(kAt, GetWeight_005d6420(g_aafWeights_00a2ddf4[0], fPart, fSquare));
    const Vec2_005d6420 kSecond = Next_005d6420(kAt, GetWeight_005d6420(g_aafWeights_00a2ddf4[1], fPart, fSquare));
    return kFirst + kSecond + Last_005d6420(kAt, GetWeight_005d6420(g_aafWeights_00a2ddf4[2], fPart, fSquare));
}
// src: GUESS (confidence: low)
__forceinline Vec2_005d6420 GetAt_005d6420(int iPoints, Iterator_005d6420 kPoints, float fAt, int iFirst)
{
    float fPart = (float)(fAt - floor(fAt));
    const int iAt = ToInt_005d6420(fAt);
    Iterator_005d6420 kAt = MoveTo_005d6420(kPoints, iFirst, iAt);
    if (iAt >= iPoints - 2)
    {
        fPart = 1.0f;
        --kAt;
    }
    return Sum_005d6420(kAt, fPart);
}

// src: GUESS (confidence: low)
void GetCurvePoint_005d6420(Result_005d6420 kResult, int iPoints, Iterator_005d6420 kPoints, float fAt, int iFirst)
{
    const Vec2_005d6420 kPoint = GetAt_005d6420(iPoints, kPoints, fAt, iFirst);
    Vec2_005d6420& kOut = *kResult;
    kOut.x = kPoint.x;
    kOut.y = kPoint.y;
}
