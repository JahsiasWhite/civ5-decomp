// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Closes what shows the way of a move: puts the rays back to their first state, empties the eighteen models of its parts
// and their copies, and gives back what the renderer holds for it.

// src: GUESS (confidence: low)
class Poster_005c2d10
{
public:
    // src: GUESS (confidence: low) [0x005c2d10]
    void PostDeferred();
};
// src: GUESS (confidence: low)
class Second_00566f00
{
public:
    // src: GUESS (confidence: low) [0x00850ed0]
    void Clear();
    char m_ac00[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class First_00566f00
{
public:
    // src: GUESS (confidence: low) [0x00850d20]
    void Clear();
    char m_ac00[0x60];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextureRef_004d99f0
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_004d99f0();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TextureRefs_005c2d60
{
    // src: GUESS (confidence: low)
    void Clear()
    {
        Destroy(m_pkItems, m_uiCount);
        m_uiCount = 0;
    }
    // src: GUESS (confidence: low)
    void Destroy(TextureRef_004d99f0* pkItems, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pkItems[i].~TextureRef_004d99f0();
    }
    TextureRef_004d99f0* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_004dc6e0
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void ReleaseState(int iState);
    // src: GUESS (confidence: low) [0x0082a100]
    void ReleaseItem(int iItem);
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004dc6e0* g_pRenderer_004dc6e0;

// src: GUESS (confidence: low)
struct Matrix_005c2d60
{
    // src: GUESS (confidence: low)
    __forceinline void SetIdentity()
    {
        _12 = _13 = _14 = _21 = _23 = _24 = _31 = _32 = _34 = _41 = _42 = _43 = 0.0f;
        _11 = _22 = _33 = _44 = 1.0f;
    }
    float _11, _12, _13, _14;  // src: GUESS (confidence: low)
    float _21, _22, _23, _24;  // src: GUESS (confidence: low)
    float _31, _32, _33, _34;  // src: GUESS (confidence: low)
    float _41, _42, _43, _44;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Ray_005c2d60
{
    short m_sPicture;  // src: GUESS (confidence: low)
    Matrix_005c2d60 m_kPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005c2d60
{
public:
    // src: GUESS (confidence: low) [0x005c2d60]
    void Close();

private:
    int m_ai00[18];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    int m_aiItems[2];  // src: GUESS (confidence: low)
    int m_aiBuffers[2];  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
    int m_iBuffer;  // src: GUESS (confidence: low)
    char m_ac64[0x940 - 0x64];  // src: GUESS (confidence: low)
    First_00566f00 m_akCopies[18];  // src: GUESS (confidence: low)
    Second_00566f00 m_akAssets[18];  // src: GUESS (confidence: low)
    Ray_005c2d60 m_akRays[256];  // src: GUESS (confidence: low)
    char m_ac5d00[0x5e84 - 0x5d00];  // src: GUESS (confidence: low)
    unsigned int m_uiRays;  // src: GUESS (confidence: low)
    char m_ac5e88[0x18];  // src: GUESS (confidence: low)
    Second_00566f00 m_kRays;  // src: GUESS (confidence: low)
    char m_ac5f20[0x10];  // src: GUESS (confidence: low)
    TextureRefs_005c2d60 m_kTextures;  // src: GUESS (confidence: low)
};

void Object_005c2d60::Close()
{
    ((Poster_005c2d10*)this)->PostDeferred();
    for (unsigned int i = 0; i < m_uiRays; ++i)
    {
        m_akRays[i].m_sPicture = 0;
        m_akRays[i].m_kPlace.SetIdentity();
    }
    for (int i = 0; i < 18; ++i)
    {
        m_akAssets[i].Clear();
        m_akCopies[i].Clear();
    }
    m_kRays.Clear();
    if (m_kTextures.m_uiCount != 0)
        m_kTextures.Clear();
    if (g_pRenderer_004dc6e0 != 0)
    {
        g_pRenderer_004dc6e0->ReleaseState(m_iState);
        g_pRenderer_004dc6e0->ReleaseItem(m_iItem);
        g_pRenderer_004dc6e0->ReleaseBuffer(m_iBuffer);
        for (int i = 0; i < 2; ++i)
        {
            g_pRenderer_004dc6e0->ReleaseItem(m_aiItems[i]);
            g_pRenderer_004dc6e0->ReleaseBuffer(m_aiBuffers[i]);
        }
    }
}
