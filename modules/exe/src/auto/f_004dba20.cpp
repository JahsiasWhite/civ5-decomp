// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Works out where one of a city's buildings stands: its size, the way it faces and its place.
#include <math.h>
#include <xmmintrin.h>

// src: GUESS (confidence: low)
struct Matrix_004dbe10
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: SDK [0x0080e772]
extern "C" Matrix_004dbe10* __stdcall D3DXMatrixScaling(Matrix_004dbe10* pOut, float sx, float sy, float sz);
// src: SDK [0x0080e736]
extern "C" Matrix_004dbe10* __stdcall D3DXMatrixRotationZ(Matrix_004dbe10* pOut, float fAngle);
// src: SDK [0x0080e73c]
extern "C" Matrix_004dbe10* __stdcall D3DXMatrixMultiply(Matrix_004dbe10* pOut, const Matrix_004dbe10* pM1,
                                                         const Matrix_004dbe10* pM2);

// src: SDK
__forceinline Matrix_004dbe10* SetIdentity_004dba20(Matrix_004dbe10* pk)
{
    pk->m_aaf[0][1] = pk->m_aaf[0][2] = pk->m_aaf[0][3] = pk->m_aaf[1][0] = pk->m_aaf[1][2] = pk->m_aaf[1][3]
        = pk->m_aaf[2][0] = pk->m_aaf[2][1] = pk->m_aaf[2][3] = pk->m_aaf[3][0] = pk->m_aaf[3][1] = pk->m_aaf[3][2] = 0.0f;
    pk->m_aaf[0][0] = pk->m_aaf[1][1] = pk->m_aaf[2][2] = pk->m_aaf[3][3] = 1.0f;
    return pk;
}
// src: GUESS (confidence: low)
__forceinline void SquareRoot_004dba20(float* pfResult, const float* pfValue)
{
    _mm_store_ss(pfResult, _mm_sqrt_ss(_mm_load_ss(pfValue)));
}
// src: GUESS (confidence: low)
struct Vec2_004dba20
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_004dba20(float fX, float fY) : y(fY), x(fX) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_004dba20(const Vec2_004dba20& k) : y(k.y), x(k.x) {}
    // src: GUESS (confidence: low)
    __forceinline float GetLength() const
    {
        float fLength = x * x + y * y;
        SquareRoot_004dba20(&fLength, &fLength);
        return fLength;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_004dba20 GetNormalised() const
    {
        float fLength = GetLength();
        if (fLength == 0.0f)
            return Vec2_004dba20(0.0f, 0.0f);
        Vec2_004dba20 k(*this);
        k.x *= (1.0f / fLength);
        k.y *= (1.0f / fLength);
        return k;
    }

    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_004dba20
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_004dba20(const Vec3_004dba20& k) : x(k.x), y(k.y), z(k.z) {}
    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_004d9010
{
    Vec3_004dba20 m_kPlace;       // src: GUESS (confidence: low)
    Vec2_004dba20 m_kDirection;   // +0x0c, src: GUESS (confidence: low)
    float m_fQuarterTurns;        // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_004e1a90
{
public:
    // src: GUESS (confidence: low) [0x004dba20]
    Matrix_004dbe10 GetMatrix(const Elem_004d9010& kElem);

    int m_ai00[3];  // src: GUESS (confidence: low)
    float m_fScale;            // +0x0c, src: GUESS (confidence: low)
    char m_ac10[0x5dc];  // src: GUESS (confidence: low)
    unsigned int m_uiRandom;   // +0x5ec, src: GUESS (confidence: low)
};

Matrix_004dbe10 HandlerSet_004e1a90::GetMatrix(const Elem_004d9010& kElem)
{
    Matrix_004dbe10 kTurn;
    const float fScale = m_fScale * 0.038f;
    Matrix_004dbe10 kMatrix = *D3DXMatrixScaling(&kTurn, fScale, fScale, fScale);
    SetIdentity_004dba20(&kTurn);
    const Vec2_004dba20 kDirection = kElem.m_kDirection.GetNormalised();
    float fAngle = kElem.m_fQuarterTurns * 1.5707964f + atan2f(kDirection.y, kDirection.x);
    m_uiRandom %= 33;
    D3DXMatrixRotationZ(&kTurn, fAngle);
    const Vec3_004dba20 kPlace = kElem.m_kPlace;
    kTurn.m_aaf[3][0] = kPlace.x;
    kTurn.m_aaf[3][1] = kPlace.y;
    kTurn.m_aaf[3][2] = kPlace.z;
    Matrix_004dbe10 kResult;
    D3DXMatrixMultiply(&kResult, &kMatrix, &kTurn);
    kMatrix = kResult;
    return kMatrix;
}
