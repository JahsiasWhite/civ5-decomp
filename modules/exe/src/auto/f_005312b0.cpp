// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Fills the table of the 25 samples of a five by five blur with a round bell and makes their weights add up to one.

// Places and weights of up to 81 samples.
// src: GUESS (confidence: low)
struct Samples_005312b0
{
    int m_aiX[81];  // src: GUESS (confidence: low)
    int m_aiY[81];  // src: GUESS (confidence: low)
    float m_afWeight[81];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Terrain_005345f0
{
public:
    // src: GUESS (confidence: low) [0x005312b0]
    void SetWeights();

    int m_ai0000[2];  // src: GUESS (confidence: low)
    Samples_005312b0 m_kSamples;    // src: GUESS (confidence: low), +0x0008
};

// src: GUESS (confidence: low)
__forceinline void Scale_005312b0(float& f, float fScale) { f *= fScale; }

void Terrain_005345f0::SetWeights()
{
    const float afBell[5] = { 0.125f, 0.636056f, 1.0f, 0.636056f, 0.125f };
    float fSum = 0.0f;
    int iCount = 0;
    for (int y = 0; y < 5; ++y)
    {
        for (int x = 0; x < 5; ++x)
        {
            const int iAt = y * 5 + x;
            m_kSamples.m_afWeight[iAt] = afBell[y] * afBell[x];
            fSum += m_kSamples.m_afWeight[iAt];
            m_kSamples.m_aiX[iAt] = x - 2;
            m_kSamples.m_aiY[iAt] = y - 2;
            ++iCount;
        }
    }
    m_kSamples.m_iCount = iCount;
    for (int i = 0; i < iCount; ++i)
        Scale_005312b0(m_kSamples.m_afWeight[i], 1.0f / fSum);
}
