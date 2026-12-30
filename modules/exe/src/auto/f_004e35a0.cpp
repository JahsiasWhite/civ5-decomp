// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Counts what was added and widens the range of texture places by those of the new vertices.
#include <xmmintrin.h>
// src: GUESS (confidence: low)
struct Float16_005e6000
{
    // src: GUESS (confidence: low)
    unsigned short m_us;
};
// src: GUESS (confidence: low) [0x0080e77e]
extern "C" float* __stdcall D3DXFloat16To32Array(float* pfOut, const Float16_005e6000* pkIn, unsigned int uiCount);
// src: GUESS (confidence: low)
inline float Max_004e35a0(float fA, const float& fB)
{
    _mm_store_ss(&fA, _mm_max_ss(_mm_set_ss(fA), _mm_load_ss(&fB)));
    return fA;
}
// src: GUESS (confidence: low)
inline float Min_004e35a0(float fA, const float& fB)
{
    _mm_store_ss(&fA, _mm_min_ss(_mm_set_ss(fA), _mm_load_ss(&fB)));
    return fA;
}
struct ShortVertex_004e35a0
{
    // src: GUESS (confidence: low)
    Float16_005e6000 m_kU;
    // src: GUESS (confidence: low)
    Float16_005e6000 m_kV;
    // src: GUESS (confidence: low)
    int m_ai04[4];
};
// src: GUESS (confidence: low)
struct LongVertex_004e35a0
{
    // src: GUESS (confidence: low)
    Float16_005e6000 m_kU;
    // src: GUESS (confidence: low)
    Float16_005e6000 m_kV;
    // src: GUESS (confidence: low)
    int m_ai04[6];
};
// src: GUESS (confidence: low)
struct Added_004e3c10
{
    // src: GUESS (confidence: low)
    unsigned int m_uiOffset;
    // src: GUESS (confidence: low)
    int m_iFormat;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
    // src: GUESS (confidence: low)
    const void* m_pData;
    // src: GUESS (confidence: low)
    void* m_pMemory;
};
// src: GUESS (confidence: low)
class Buffer_004e3c10
{
public:
    // src: GUESS (confidence: low) [0x004e35a0]
    void Record_004e35a0(const Added_004e3c10& kAdded);

    // src: GUESS (confidence: low)
    char m_ac0000[0x13ec];
    // src: GUESS (confidence: low)
    int m_iAdded;
    // src: GUESS (confidence: low)
    float m_fMinU;
    // src: GUESS (confidence: low)
    float m_fMinV;
    // src: GUESS (confidence: low)
    float m_fMaxU;
    // src: GUESS (confidence: low)
    float m_fMaxV;
};

// src: GUESS (confidence: low) [0x004e35a0]
void Buffer_004e3c10::Record_004e35a0(const Added_004e3c10& kAdded)
{
    ++m_iAdded;
    if (kAdded.m_iFormat == 2)
    {
        const ShortVertex_004e35a0* pkVertices = (const ShortVertex_004e35a0*)kAdded.m_pMemory;
        for (unsigned int ui = 0; ui < kAdded.m_uiCount; ++ui)
        {
            float afPlace[4];
            D3DXFloat16To32Array(&afPlace[0], &pkVertices[ui].m_kU, 1);
            m_fMaxU = Max_004e35a0(m_fMaxU, afPlace[0]);
            D3DXFloat16To32Array(&afPlace[1], &pkVertices[ui].m_kV, 1);
            m_fMaxV = Max_004e35a0(m_fMaxV, afPlace[1]);
            D3DXFloat16To32Array(&afPlace[2], &pkVertices[ui].m_kU, 1);
            m_fMinU = Min_004e35a0(m_fMinU, afPlace[2]);
            D3DXFloat16To32Array(&afPlace[3], &pkVertices[ui].m_kV, 1);
            m_fMinV = Min_004e35a0(m_fMinV, afPlace[3]);
        }
    }
    else if (kAdded.m_iFormat == 4)
    {
        const LongVertex_004e35a0* pkVertices = (const LongVertex_004e35a0*)kAdded.m_pMemory;
        for (unsigned int ui = 0; ui < kAdded.m_uiCount; ++ui)
        {
            float afPlace[4];
            D3DXFloat16To32Array(&afPlace[3], &pkVertices[ui].m_kU, 1);
            m_fMaxU = Max_004e35a0(m_fMaxU, afPlace[3]);
            D3DXFloat16To32Array(&afPlace[2], &pkVertices[ui].m_kV, 1);
            m_fMaxV = Max_004e35a0(m_fMaxV, afPlace[2]);
            D3DXFloat16To32Array(&afPlace[1], &pkVertices[ui].m_kU, 1);
            m_fMinU = Min_004e35a0(m_fMinU, afPlace[1]);
            D3DXFloat16To32Array(&afPlace[0], &pkVertices[ui].m_kV, 1);
            m_fMinV = Min_004e35a0(m_fMinV, afPlace[0]);
        }
    }
}
