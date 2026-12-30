// c5d-cflags: -/EHsc -/GL
// Hands out a vertex buffer for the border: the last free one, or a new one.
#include <new>

// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID> class FStaticVector
{
public:
    // src: GUESS (confidence: medium)
    __forceinline bool empty() const { return m_uiCurrSize == 0; }
    // src: GUESS (confidence: medium)
    __forceinline T& back() { return m_pData[m_uiCurrSize - 1]; }
    // src: GUESS (confidence: medium)
    __forceinline void pop_back() { --m_uiCurrSize; }
    // src: SDK
    __forceinline unsigned int push_back(T element)
    {
        m_bIsResized = false;
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T(element);
        {
            return m_uiCurrSize++;
        }
    }
    // src: SDK [0x004e9d10]
    void GrowSize(unsigned int uiFit);
    T* m_pData;                            // src: SDK
    unsigned int m_uiCurrSize;             // src: SDK
    unsigned int m_uiCurrMaxSize;          // src: SDK
    unsigned char m_aData[L * sizeof(T)];  // src: SDK
    bool m_bIsResized;                     // src: SDK
};
// src: GUESS (confidence: low)
struct Elem_004e9d10
{
    int m_ai[1];  // src: GUESS (confidence: low)
};
typedef FStaticVector<Elem_004e9d10, 4, true, 0x2a, 0> Handles_004e9d10;

// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iFormat, int iVertices, int iUnused, int bUpdatable);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low)
class Border_004ea5e0
{
public:
    // src: GUESS (confidence: low) [0x004ea5e0]
    int GetVertexBuffer();
    char m_ac0000[0x9d00];
    Handles_004e9d10 m_kBuffers;      // +0x9d00, src: GUESS (confidence: low)
    Handles_004e9d10 m_kFreeBuffers;  // +0x9d20, src: GUESS (confidence: low)
};

int Border_004ea5e0::GetVertexBuffer()
{
    if (!m_kFreeBuffers.empty())
    {
        const int iBuffer = m_kFreeBuffers.back().m_ai[0];
        m_kFreeBuffers.pop_back();
        return iBuffer;
    }
    const int iBuffer = g_pkTextures_0044d0f0->CreateVertexBuffer(0x1a, 0x18000, 0, 1);
    m_kBuffers.push_back((const Elem_004e9d10&)iBuffer);
    return iBuffer;
}
