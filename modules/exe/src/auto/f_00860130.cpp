// c5d-cflags: -/EHsc -/GL
// Makes the particle render buffers: a matrix and a list of parts for each batch, the blend states and the shared vertex
// and index buffers.

// src: SDK [0x0045e0a0]
void* operator new[](unsigned int uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low)
struct Matrix_00860130
{
    // src: GUESS (confidence: low)
    __forceinline void SetIdentity()
    {
        m[0][1] = m[0][2] = m[0][3] = m[1][0] = m[1][2] = m[1][3] = m[2][0] = m[2][1] = m[2][3] = m[3][0] = m[3][1] =
            m[3][2] = 0.0f;
        m[0][0] = m[1][1] = m[2][2] = m[3][3] = 1.0f;
    }
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_00860130;
// src: GUESS (confidence: low)
class Parts_00860130
{
public:
    // src: GUESS (confidence: low)
    ~Parts_00860130();
    // src: GUESS (confidence: low) [0x0085eec0]
    void SetSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiSize)
    {
        if (uiSize > m_uiCapacity)
            SetSize(uiSize);
    }
    Part_00860130* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// Calls a function for each element of an array.
// src: GUESS (confidence: low) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));
// src: GUESS (confidence: low) [0x00509210]
void Construct_00509210();
// The program holds this text more than once.
// src: EXE [0x009cb904]
extern const char g_szFile_009cb904[];
// src: EXE [0x009cb920]
extern const char g_szFile_009cb920[];
// Gives the block it allocates to the caller too.
// src: GUESS (confidence: low)
__forceinline void* operator new[](unsigned int uiSize, void*& pBlock)
{
    pBlock = ::operator new[](uiSize, 1, g_szFile_009cb920, 49, 24, 0);
    return pBlock;
}
// src: GUESS (confidence: low)
class Textures_004ef5d0
{
public:
    // src: GUESS (confidence: low) [0x0082c280]
    int CreateDynamicVertexBuffer(int iFormat, int iVertices, int iFlags);
    // src: GUESS (confidence: low) [0x0082c440]
    int CreateDynamicIndexBuffer(int iFormat, int iIndices, int iFlags);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004ef5d0* g_pkTextures_00860130;
// src: GUESS (confidence: low)
class Object_0085e5d0
{
public:
    // src: GUESS (confidence: low) [0x0085e5d0]
    void CreateBlendStates();
};
// src: GUESS (confidence: low)
class RenderBuffer_00860130
{
public:
    // src: GUESS (confidence: low) [0x00860130]
    bool Create(unsigned int uiBatches);

    int m_ai00[2];  // src: GUESS (confidence: low)
    Parts_00860130* m_akParts;       // src: GUESS (confidence: low), +0x08
    Matrix_00860130* m_akMatrices;   // src: GUESS (confidence: low), +0x0c
    char m_ac10[0x9c];  // src: GUESS (confidence: low)
    int m_iIndexBuffer;              // src: GUESS (confidence: low), +0xac
    int m_iVertexBuffer;             // src: GUESS (confidence: low), +0xb0
    unsigned int m_uiBatches;        // src: GUESS (confidence: low), +0xb4
    char m_acb8[0x1c];  // src: GUESS (confidence: low)
    int m_iBlendState;               // src: GUESS (confidence: low), +0xd4
    int m_iMode;                     // src: GUESS (confidence: low), +0xd8
    char m_acdc[0xc];  // src: GUESS (confidence: low)
    int m_aiBlendStates[8];          // src: GUESS (confidence: low), +0xe8
};

bool RenderBuffer_00860130::Create(unsigned int uiBatches)
{
    m_uiBatches = uiBatches > 1 ? uiBatches : 1;
    m_akMatrices = new (1, g_szFile_009cb904, 46, 24, 0) Matrix_00860130[m_uiBatches];
    const unsigned int uiParts = m_uiBatches;
    void* pBlock;
    Parts_00860130* akParts = new (pBlock) Parts_00860130[uiParts];
    if (pBlock)
        ArrayForEach_0056b480((char*)akParts, sizeof(Parts_00860130), uiParts,
                              (void (__thiscall*)(void*))Construct_00509210);
    else
        akParts = 0;
    m_akParts = akParts;
    for (unsigned int ui = 0; ui < m_uiBatches; ++ui)
    {
        m_akMatrices[ui].SetIdentity();
        m_akParts[ui].Reserve(50);
    }
    ((Object_0085e5d0*)this)->CreateBlendStates();
    m_iMode = 0;
    m_iBlendState = m_aiBlendStates[0];
    m_iVertexBuffer = g_pkTextures_00860130->CreateDynamicVertexBuffer(6, 0xffff, 0);
    m_iIndexBuffer = g_pkTextures_00860130->CreateDynamicIndexBuffer(0, 0x17ffe, 0);
    return true;
}
