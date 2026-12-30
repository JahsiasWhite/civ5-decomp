// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: GetPlaceOf is a second copy of 0x005e5900 (GetCellUV) under its own name, not built in: the original keeps a value in xmm0 over its
// call.
// Moves the time of every wave on. A wave that is over starts again after a random pause, with another picture.
// src: GUESS (confidence: low)
class Random_005e6370
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Random_005e6370(unsigned int uiSeed) : m_uiSeed(uiSeed), m_uiCalls(0),
        m_uiModulus(0xffffcfef), m_dScale(2.3283131071116735e-10) {}
    // src: GUESS (confidence: low)
    __forceinline void Step()
    {
        ++m_uiCalls;
        m_uiSeed = m_uiSeed * 214013 + 2531011;
        if (m_uiModulus > 0)
            m_uiSeed %= m_uiModulus;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int Next() { Step(); return m_uiSeed; }
    // src: GUESS (confidence: low)
    __forceinline float PauseRange(float fMin, float fMax) { Step(); const float fPart = (float)((double)m_uiSeed * m_dScale); return -fMin - fPart * (fMax - fMin); }

    unsigned int m_uiSeed;  // src: GUESS (confidence: low)
    unsigned int m_uiCalls;  // src: GUESS (confidence: low)
    unsigned int m_uiModulus;  // src: GUESS (confidence: low)
    double m_dScale;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Wave_005e6370
{
    float m_fU;  // src: GUESS (confidence: low)
    float m_fV;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Grid_005e6370
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    unsigned int m_uiColumns;  // src: GUESS (confidence: low)
    unsigned int m_uiRows;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x005e5900]
    __declspec(noinline) void GetPlaceOf(unsigned int uiCell, float* pfU, float* pfV) const;
};
void Grid_005e6370::GetPlaceOf(unsigned int uiCell, float* pfU, float* pfV) const
{
    const unsigned int uiRow = uiCell / m_uiColumns;
    const unsigned int uiColumn = uiCell - m_uiColumns * uiRow;
    *pfU = (float)uiColumn / (float)m_uiColumns;
    *pfV = (float)uiRow / (float)m_uiRows;
}
// src: GUESS (confidence: low)
class Waves_005e7850
{
public:
    // src: GUESS (confidence: low) [0x005e6370]
    void Update_005e6370(float fTime);

private:
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiSeed;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    unsigned int m_uiCells;  // src: GUESS (confidence: low)
    int m_ai14[4];  // src: GUESS (confidence: low)
    float m_fLast;  // src: GUESS (confidence: low)
    int m_ai28[4];  // src: GUESS (confidence: low)
    float m_fMinPause;  // src: GUESS (confidence: low)
    float m_fMaxPause;  // src: GUESS (confidence: low)
    int m_ai40[7];  // src: GUESS (confidence: low)
    Wave_005e6370* m_pkWaves;  // src: GUESS (confidence: low)
    unsigned int m_uiWaves;  // src: GUESS (confidence: low)
};


void Waves_005e7850::Update_005e6370(float fTime)
{
    Random_005e6370 kRandom(m_uiSeed);
    for (unsigned int i = 0; i < m_uiWaves; ++i)
    {
        m_pkWaves[i].m_fTime += fTime;
        if (m_pkWaves[i].m_fTime > m_fLast)
        {
            m_pkWaves[i].m_fTime = kRandom.PauseRange(m_fMinPause, m_fMaxPause);
            ((Grid_005e6370*)this)->GetPlaceOf(kRandom.Next() % m_uiCells, &m_pkWaves[i].m_fU, &m_pkWaves[i].m_fV);
        }
    }
}
