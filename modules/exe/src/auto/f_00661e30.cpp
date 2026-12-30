// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Builds both shapes of a road from its corners: the one with heights, and the flat one.
#include <malloc.h>
// src: GUESS (confidence: low)
struct Vector3_00661e30
{
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Vector2_00661e30
{
    // src: GUESS (confidence: low)
    Vector2_00661e30() {}
    // src: GUESS (confidence: low)
    Vector2_00661e30(float fX, float fY) { m_fX = fX; m_fY = fY; }
    // src: GUESS (confidence: low)
    Vector2_00661e30(const Vector3_00661e30& k) : m_fX(k.m_fX), m_fY(k.m_fY) {}
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};
// src: GUESS (confidence: low)
struct Shape_00661e30
{
    // src: GUESS (confidence: low)
    int m_ai00[83];
};
// src: GUESS (confidence: low)
class Roads_00661e30
{
public:
    // src: GUESS (confidence: low) [0x00661e30]
    void Build(unsigned int uiRoad, const Vector3_00661e30* pkCorners, unsigned int uiCorners);
    // src: GUESS (confidence: low) [0x00660b60]
    void BuildHigh(Shape_00661e30* pkShape, int iKind, const Vector3_00661e30* pkCorners, unsigned int uiCorners,
                   float fStep);
    // src: GUESS (confidence: low) [0x00661190]
    void BuildFlat(Shape_00661e30* pkShape, int iKind, const Vector2_00661e30* pkCorners, unsigned int uiCorners,
                   float fStep);
    // src: GUESS (confidence: low)
    Shape_00661e30 m_akFlat[4];
};

// src: GUESS (confidence: low) [0x00661e30]
void Roads_00661e30::Build(unsigned int uiRoad, const Vector3_00661e30* pkCorners, unsigned int uiCorners)
{
    if (uiCorners >= 4)
    {
        BuildHigh((Shape_00661e30*)((char*)this + uiRoad * 0x14c + 0x490), 1, pkCorners, uiCorners, 0.1f);
        Vector2_00661e30* pkFlat = (Vector2_00661e30*)_alloca(uiCorners * sizeof(Vector2_00661e30));
        for (unsigned int ui = 0; ui < uiCorners; ++ui)
            pkFlat[ui] = Vector2_00661e30(pkCorners[ui]);
        BuildFlat(&m_akFlat[uiRoad + 4], 1, pkFlat, uiCorners, 0.1f);
    }
}
