// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Fills the constants for drawing the two views of the world with one of three projections: matrices, haze and place.
#include <math.h>
// src: GUESS (confidence: low)
struct Matrix44_0050cf50
{
    // src: GUESS (confidence: low)
    float m[4][4];
};
// src: GUESS (confidence: low)
extern "C" Matrix44_0050cf50* __stdcall D3DXMatrixMultiply(Matrix44_0050cf50* pOut, const Matrix44_0050cf50* pM1,
                                                           const Matrix44_0050cf50* pM2); // src: LIB
// src: GUESS (confidence: low)
__forceinline Matrix44_0050cf50 operator*(const Matrix44_0050cf50& kA, const Matrix44_0050cf50& kB)
{
    Matrix44_0050cf50 kOut;
    D3DXMatrixMultiply(&kOut, &kA, &kB);
    return kOut;
}
// src: GUESS (confidence: low)
struct Vec3_00503a00
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct Colour_00503a00
{
    // src: GUESS (confidence: low)
    int m_ai[4];
};
// src: GUESS (confidence: low)
struct Constants_00503a00
{
    // src: GUESS (confidence: low)
    Matrix44_0050cf50 m_kView;
    // src: GUESS (confidence: low)
    Matrix44_0050cf50 m_kFull;
    // src: GUESS (confidence: low)
    float m_f80;
    // src: GUESS (confidence: low)
    int m_ai84[3];
    // src: GUESS (confidence: low)
    float m_f90;
    // src: GUESS (confidence: low)
    float m_f94;
    // src: GUESS (confidence: low)
    float m_f98;
    // src: GUESS (confidence: low)
    float m_f9c;
    // src: GUESS (confidence: low)
    Colour_00503a00 m_kColour;
    // src: GUESS (confidence: low)
    Vec3_00503a00 m_kPlace;
};
// src: GUESS (confidence: low)
class Unk_008cfd50
{
public:
    // src: GUESS (confidence: low) [0x007e1550]
    int SetAndGetc0_007e1550(int value);
};
// src: GUESS (confidence: low)
class ConstantBuffer_0059fdc0
{
public:
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
    // src: GUESS (confidence: low)
    char m_ac[0x1c];
};
// src: GUESS (confidence: low) [0x04daec48]
extern ConstantBuffer_0059fdc0 g_akBuffers_0059fdc0[];
// src: GUESS (confidence: low)
struct BufferRef_00503a00
{
    // src: GUESS (confidence: low)
    int m_iBuffer;
    // src: GUESS (confidence: low)
    int m_i04;
};
// src: GUESS (confidence: low)
class World_00503a00
{
public:
    // src: GUESS (confidence: low) [0x00503a00]
    void SetConstants(int iKind);
private:
    // src: GUESS (confidence: low)
    char m_ac0000[0x330];
    // src: GUESS (confidence: low)
    Matrix44_0050cf50 m_k0330;
    // src: GUESS (confidence: low)
    Matrix44_0050cf50 m_ak0370[4];
    // src: GUESS (confidence: low)
    Matrix44_0050cf50 m_ak0470[14];
    // src: GUESS (confidence: low)
    Matrix44_0050cf50 m_ak07f0[4];
    // src: GUESS (confidence: low)
    Matrix44_0050cf50 m_ak08f0[2];
    // src: GUESS (confidence: low)
    char m_ac0970[0xb4c - 0x970];
    // src: GUESS (confidence: low)
    Colour_00503a00 m_kColour;
    // src: GUESS (confidence: low)
    float m_fDensity;
    // src: GUESS (confidence: low)
    float m_f0b60;
    // src: GUESS (confidence: low)
    float m_f0b64;
    // src: GUESS (confidence: low)
    float m_f0b68;
    // src: GUESS (confidence: low)
    char m_ac0b6c[0x14c4 - 0xb6c];
    // src: GUESS (confidence: low)
    BufferRef_00503a00 m_aakBuffers[3][2];
    // src: GUESS (confidence: low)
    char m_ac14f4[0x13ac4 - 0x14f4];
    // src: GUESS (confidence: low)
    float m_f13ac4;
};

// src: GUESS (confidence: low)
void World_00503a00::SetConstants(int iKind)
{
    for (int i = 0; i < 2; ++i)
    {
        ConstantBuffer_0059fdc0& kBuffer = g_akBuffers_0059fdc0[m_aakBuffers[iKind][i].m_iBuffer];
        Constants_00503a00* pkConstants = (Constants_00503a00*)((Unk_008cfd50&)kBuffer).SetAndGetc0_007e1550(0);
        pkConstants->m_kView = m_ak0470[i];
        switch (iKind)
        {
        case 0:
            pkConstants->m_kFull = m_ak0370[i] * m_k0330;
            break;
        case 1:
            pkConstants->m_kFull = m_ak07f0[i];
            break;
        case 2:
            pkConstants->m_kFull = m_ak08f0[i];
            break;
        }
        pkConstants->m_f80 = m_f13ac4;
        const float fZ = m_ak0470[i].m[3][2];
        pkConstants->m_f90 = -m_fDensity;
        const float fDensity = m_fDensity;
        pkConstants->m_f94 = (-1.0f / fDensity) * (float)exp(-(fZ * fDensity)) * m_f0b60;
        pkConstants->m_f98 = 0.0f;
        pkConstants->m_f9c = m_f0b68;
        pkConstants->m_kColour = m_kColour;
        pkConstants->m_kPlace.x = m_ak0470[i].m[3][0];
        pkConstants->m_kPlace.y = m_ak0470[i].m[3][1];
        pkConstants->m_kPlace.z = m_ak0470[i].m[3][2];
        kBuffer.Unmap(0);
    }
}
