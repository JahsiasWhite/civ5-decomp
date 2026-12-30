// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// A unit goes on along its curve; true when it is at the end of it.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec3_00635a10
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00635a10() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00635a10(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline float Dot(const Vec3_00635a10& k) const { return m_fX * k.m_fX + m_fY * k.m_fY + m_fZ * k.m_fZ; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00635a10 Cross(const Vec3_00635a10& k) const
    {
        return Vec3_00635a10(m_fY * k.m_fZ - m_fZ * k.m_fY, m_fZ * k.m_fX - m_fX * k.m_fZ,
                             m_fX * k.m_fY - m_fY * k.m_fX);
    }

    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Matrix_00635b00
{
    // src: GUESS (confidence: low)
    float m_af00[16];
};
// src: GUESS (confidence: low) [0x0080e760]
extern "C" Matrix_00635b00* __stdcall D3DXMatrixRotationAxis(Matrix_00635b00* pkResult, const Vec3_00635a10* pkAxis,
                                                             float fAngle);
// src: GUESS (confidence: low) [0x0080e73c]
extern "C" Matrix_00635b00* __stdcall D3DXMatrixMultiply(Matrix_00635b00* pkResult, const Matrix_00635b00* pkA,
                                                         const Matrix_00635b00* pkB);
// src: GUESS (confidence: low)
class Path_00635a10
{
public:
    // src: GUESS (confidence: low) [0x00635a10]
    void Get(bool bClosed, float fTime, Vec3_00635a10* pkPoint, Vec3_00635a10* pkDirection);

    // src: GUESS (confidence: low)
    float m_fLength;
    // src: GUESS (confidence: low)
    int m_ai04[3];
    // src: GUESS (confidence: low)
    Vec3_00635a10 m_akPoints[4];
};
// src: GUESS (confidence: low)
class Mover_00635b00
{
public:
    // src: GUESS (confidence: low) [0x00635b00]
    bool Move(float fSeconds);

    // src: GUESS (confidence: low)
    Path_00635a10 m_kPath;
    // src: GUESS (confidence: low)
    bool m_bClosed;
    // src: GUESS (confidence: low)
    float m_fTime;
    // src: GUESS (confidence: low)
    Vec3_00635a10 m_kDirection;
    // src: GUESS (confidence: low)
    Matrix_00635b00 m_kMatrix;
    // src: GUESS (confidence: low)
    Vec3_00635a10 m_kPosition;
};
// src: GUESS (confidence: low)
__forceinline Vec3_00635a10 GetSide_00635b00(Vec3_00635a10 k)
{
    Vec3_00635a10 kResult;
    const Vec3_00635a10 kUp(0.0f, 0.0f, 1.0f);
    const float fDot = k.m_fX * kUp.m_fX + k.m_fY * kUp.m_fY + k.m_fZ * kUp.m_fZ;
    if (fDot > 0.999f || fDot < -0.999f)
        kResult = k.Cross(Vec3_00635a10(1.0f, 0.0f, 0.0f));
    else
        kResult = k.Cross(kUp);
    return kResult;
}

// src: GUESS (confidence: low)
bool Mover_00635b00::Move(float fSeconds)
{
    m_fTime += fSeconds;
    const float fTime = m_fTime;
    if (fTime > m_kPath.m_fLength)
    {
        m_fTime = m_kPath.m_fLength;
        return true;
    }
    Vec3_00635a10 kPoint(0.0f, 0.0f, 0.0f);
    Vec3_00635a10 kDirection(0.0f, 0.0f, 0.0f);
    m_kPath.Get(m_bClosed, fTime / m_kPath.m_fLength, &kPoint, &kDirection);
    if (m_kDirection.m_fX != 0.0f && m_kDirection.m_fY != 0.0f && m_kDirection.m_fZ != 0.0f)
    {
        const float fAngle = acosf(kDirection.Dot(m_kDirection));
        const Vec3_00635a10 kAxis = GetSide_00635b00(kDirection);
        Matrix_00635b00 kTurn;
        D3DXMatrixRotationAxis(&kTurn, &kAxis, -fAngle);
        D3DXMatrixMultiply(&m_kMatrix, &m_kMatrix, &kTurn);
    }
    m_kMatrix.m_af00[12] = kPoint.m_fX;
    m_kMatrix.m_af00[13] = kPoint.m_fY;
    m_kMatrix.m_af00[14] = kPoint.m_fZ;
    m_kDirection = kDirection;
    return false;
}
