// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// The hex that a point on the screen lies on.
#include <xmmintrin.h>
// src: GUESS (confidence: low)
inline int ToInt_00618020(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }
// src: GUESS (confidence: low)
struct Vector2_0050d010
{
    // src: GUESS (confidence: low)
    Vector2_0050d010(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct Vector4_0050d010
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};
// src: GUESS (confidence: low)
class ScreenMapper_0050d010
{
public:
    // src: GUESS (confidence: low) [0x0050d010]
    Vector4_0050d010 Map(const Vector2_0050d010& kAt) const;
};
// src: GUESS (confidence: low)
struct HexPoint_004c0200
{
    // src: GUESS (confidence: low)
    HexPoint_004c0200() : x(0.0f), y(0.0f), z(0.0f), w(1.0f) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};
// src: GUESS (confidence: low) [0x004c0200]
HexPoint_004c0200* RoundHexes_004c0200(HexPoint_004c0200* pkOut, const HexPoint_004c0200* pkIn, unsigned int uiCount);
// src: GUESS (confidence: low)
struct Hex_004f3560
{
    // src: GUESS (confidence: low)
    Hex_004f3560(int iA, int iB, int iC) : m_iA(iA), m_iB(iB), m_iC(iC) {}
    // src: GUESS (confidence: low)
    int m_iA;
    // src: GUESS (confidence: low)
    int m_iB;
    // src: GUESS (confidence: low)
    int m_iC;
};
// src: GUESS (confidence: low)
__forceinline HexPoint_004c0200 Round_00618020(const HexPoint_004c0200& kAt)
{
    HexPoint_004c0200 kPoint;
    RoundHexes_004c0200(&kPoint, &kAt, 1);
    return kPoint;
}
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
private:
    // src: GUESS (confidence: low) [0x00618020]
    void GetHex_00618020(const float* pfAt, Hex_004f3560* pkHex);
    // src: GUESS (confidence: low)
    int m_ai000[75];
    // src: GUESS (confidence: low)
    ScreenMapper_0050d010* m_pkMapper;
};

// src: GUESS (confidence: low) [0x00618020]
void HandlerSet_00620b60::GetHex_00618020(const float* pfAt, Hex_004f3560* pkHex)
{
    if (m_pkMapper)
    {
        HexPoint_004c0200 kPoint = Round_00618020((const HexPoint_004c0200&)m_pkMapper->Map(Vector2_0050d010(pfAt[0],
                pfAt[1])));
        *pkHex = Hex_004f3560(ToInt_00618020(kPoint.x), ToInt_00618020(kPoint.y), ToInt_00618020(kPoint.z));
    }
    else
        *pkHex = Hex_004f3560(0, 0, 0);
}
