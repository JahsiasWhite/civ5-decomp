#pragma once

// A hex of the map.
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iA, int iB) : m_iA(iA), m_iB(iB), m_iC(-(iA + iB)) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vector3_006c5c90
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector4_006c5c90 : public Vector3_006c5c90
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c5c90() {}
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c5c90(const Vector3_006c5c90& k, float fW)
    {
        m_fX = k.m_fX;
        m_fY = k.m_fY;
        m_fZ = k.m_fZ;
        m_fW = fW;
    }
    float m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_006c5c90
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    void Project(Vector4_006c5c90* pkPlace, const Vector4_006c5c90* pkHex) const;
    // src: GUESS (confidence: low)
    __forceinline void ProjectHex(Vector4_006c5c90* pkPlace, const HexVector_004c0190& kHex) const
    {
        Vector3_006c5c90 k;
        k.m_fX = (float)kHex.m_iA;
        k.m_fY = (float)kHex.m_iB;
        k.m_fZ = (float)kHex.m_iC;
        const Vector4_006c5c90 kFrom(k, 1.0f);
        Project(pkPlace, &kFrom);
    }
};
// src: GUESS (confidence: low) [0x00c16574]
extern const View_006c5c90* g_pkView_006c5c90;
