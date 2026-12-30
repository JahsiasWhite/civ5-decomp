// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Fills the shader constants of one layer, for its two views.
#include <math.h>
// src: GUESS (confidence: low)
struct Matrix_005c8250
{
    // src: GUESS (confidence: low)
    float m_aaf[4][4];
};
// src: GUESS (confidence: low)
struct Vector4_005c8250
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
// src: GUESS (confidence: low) [0x0080e73c]
extern "C" Matrix_005c8250* __stdcall D3DXMatrixMultiply(Matrix_005c8250* pkOut, const Matrix_005c8250* pk1,
                                                         const Matrix_005c8250* pk2);
// What the shader reads.
// src: GUESS (confidence: low)
struct Constants_005c8250
{
    // src: GUESS (confidence: low)
    Matrix_005c8250 m_k000;
    // src: GUESS (confidence: low)
    Matrix_005c8250 m_k040;
    // src: GUESS (confidence: low)
    Matrix_005c8250 m_k080;
    // src: GUESS (confidence: low)
    Vector4_005c8250 m_k0c0;
    // src: GUESS (confidence: low)
    Matrix_005c8250 m_k0d0;
    // src: GUESS (confidence: low)
    float m_f110;
    // src: GUESS (confidence: low)
    float m_f114;
    // src: GUESS (confidence: low)
    float m_f118;
    // src: GUESS (confidence: low)
    float m_f11c;
    // src: GUESS (confidence: low)
    Vector4_005c8250 m_k120;
    // src: GUESS (confidence: low)
    float m_af130[4];
    // src: GUESS (confidence: low)
    float m_f140;
    // src: GUESS (confidence: low)
    int m_ai144[3];
    // src: GUESS (confidence: low)
    float m_f150;
    // src: GUESS (confidence: low)
    int m_ai154[3];
};
// src: GUESS (confidence: low)
class Unk_008cfd50
{
public:
    // src: GUESS (confidence: low) [0x007e1340]
    int SetAndGet160_007e1340(int iValue);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap_0084d8c0(int iValue);
};
// src: GUESS (confidence: low)
struct Resource_007e1df0
{
    // src: GUESS (confidence: low)
    int m_ai00[7];
};
// src: GUESS (confidence: low) [0x04daec48]
extern const Resource_007e1df0 g_akStates_007e1df0[];
// src: GUESS (confidence: low)
struct View_005c8250
{
    // src: GUESS (confidence: low)
    int m_iBuffer;
    // src: GUESS (confidence: low)
    int m_i04;
};
// src: GUESS (confidence: low)
struct Layer_005c8250
{
    // src: GUESS (confidence: low)
    View_005c8250 m_akViews[2];
    // src: GUESS (confidence: low)
    int m_ai10[8];
};
// src: GUESS (confidence: low)
static __forceinline float GetFog_005c8250(float fZ, float fRate,
                                           float fScale) { return expf(-(fZ * fRate)) * (-1.0f / fRate) * fScale; }
// src: GUESS (confidence: low)
class Stepper_005ca080
{
public:
    // src: GUESS (confidence: low) [0x005c8250]
    void RefreshLayer(int iLayer);

    // src: GUESS (confidence: low)
    char m_ac0000[0x10c];
    // src: GUESS (confidence: low)
    Matrix_005c8250 m_k10c;
    // src: GUESS (confidence: low)
    Matrix_005c8250 m_ak14c[4];
    // src: GUESS (confidence: low)
    Matrix_005c8250 m_ak24c[4];
    // src: GUESS (confidence: low)
    char m_ac034c[0x180];
    // src: GUESS (confidence: low)
    Matrix_005c8250 m_ak4cc[4];
    // src: GUESS (confidence: low)
    Matrix_005c8250 m_ak5cc[4];
    // src: GUESS (confidence: low)
    Matrix_005c8250 m_ak6cc[4];
    // src: GUESS (confidence: low)
    char m_ac07cc[0x14c];
    // src: GUESS (confidence: low)
    Vector4_005c8250 m_k918;
    // src: GUESS (confidence: low)
    Vector4_005c8250 m_k928;
    // src: GUESS (confidence: low)
    float m_f938;
    // src: GUESS (confidence: low)
    float m_f93c;
    // src: GUESS (confidence: low)
    float m_f940;
    // src: GUESS (confidence: low)
    float m_f944;
    // src: GUESS (confidence: low)
    char m_ac0948[0x528];
    // src: GUESS (confidence: low)
    Layer_005c8250 m_akLayers[3];
    // src: GUESS (confidence: low)
    char m_ac0f00[0x1842c];
    // src: GUESS (confidence: low)
    float m_f1932c;
    // src: GUESS (confidence: low)
    float m_f19330;
};

// src: GUESS (confidence: low) [0x005c8250]
void Stepper_005ca080::RefreshLayer(int iLayer)
{
    for (int i = 0; i < 2; ++i)
    {
        Unk_008cfd50* pkBuffer = (Unk_008cfd50*)&g_akStates_007e1df0[m_akLayers[iLayer].m_akViews[i].m_iBuffer];
        Constants_005c8250* pk = (Constants_005c8250*)pkBuffer->SetAndGet160_007e1340(0);
        pk->m_k040 = m_ak14c[i];
        pk->m_k0d0 = m_ak24c[i];
        switch (iLayer)
        {
        case 0:
        {
            Matrix_005c8250 k;
            D3DXMatrixMultiply(&k, &m_ak14c[i], &m_k10c);
            pk->m_k000 = k;
            break;
        }
        case 1:
            pk->m_k000 = m_ak5cc[i];
            break;
        case 2:
            pk->m_k000 = m_ak6cc[i];
            break;
        }
        pk->m_k080 = m_ak4cc[i];
        pk->m_k0c0 = m_k918;
        const float fZ = m_ak24c[i].m_aaf[3][2];
        pk->m_f110 = -m_f938;
        pk->m_f114 = GetFog_005c8250(fZ, m_f938, m_f93c);
        pk->m_f118 = 0.0f;
        pk->m_f11c = m_f944;
        pk->m_k120 = m_k928;
        pk->m_af130[0] = m_ak24c[i].m_aaf[3][0];
        pk->m_af130[1] = m_ak24c[i].m_aaf[3][1];
        pk->m_af130[2] = m_ak24c[i].m_aaf[3][2];
        pk->m_f140 = m_f1932c;
        pk->m_f150 = m_f19330;
        pkBuffer->Unmap_0084d8c0(0);
    }
}
