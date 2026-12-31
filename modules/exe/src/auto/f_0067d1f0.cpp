// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// The UI manager clears the area it draws on with a batch of its own colour.

// src: GUESS (confidence: low)
// src: EXE [0x00971e9c]
extern const char g_szUIClear_00971e9c[];

// src: GUESS (confidence: low)
struct BatchVec4_008337a0
{
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(const BatchVec4_008337a0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DrawBatchQueue_008337a0
{
public:
    // src: GUESS (confidence: medium) [0x00833720]
    unsigned int BeginBatch(void* pVB, unsigned int uiParam40, unsigned int uiParam44, void* pEffect, void* pTechnique,
                            BatchVec4_008337a0 vColor, float fSortKey, bool bFlag49, bool bFlag48,
                            unsigned int uiParam78);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334c0]
    void Enqueue(int iBatch);
};
// src: GUESS (confidence: low)
class UIManager_0067c9e0
{
public:
    // src: GUESS (confidence: low) [0x0067d1f0]
    void DrawClear(void* pVB);

    char m_ac000[0x634];  // src: GUESS (confidence: low)
    BatchVec4_008337a0 m_kClearColor;  // src: GUESS (confidence: low), +0x634
    char m_ac644[0xac];  // src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pkQueue;  // src: GUESS (confidence: low), +0x6f0
};
// src: GUESS (confidence: low) [0x0067d1f0]
void UIManager_0067c9e0::DrawClear(void* pVB)
{
    unsigned int uiBatch = m_pkQueue->BeginBatch(pVB, 0, 1, (void*)4, (void*)g_szUIClear_00971e9c, m_kClearColor, 1.0f,
                                                 false, false, 0);
    m_pkQueue->Commit();
    m_pkQueue->Enqueue(uiBatch);
}
