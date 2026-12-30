// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds a highlight that fills hexes: a ring of the hexagon's border, wide as the styles file says, with its texture.
#include <new>

// src: GUESS (confidence: low)
struct Header_004f8b10
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_s08;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
class Text_004f8b10
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_004f8b10() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_004f8b10()
    {
        Header_004f8b10* pkBlock = (Header_004f8b10*)m_szText - 1;
        if (pkBlock != 0 && pkBlock != SaveString_007975e0::GetInitData() && pkBlock->m_sNoFree == 0)
            FStringFree(pkBlock);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    char* m_szText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
class Placed_004d7290
{
public:
    // src: GUESS (confidence: low) [0x004d7290]
    Placed_004d7290(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    int m_ai00[0x27];  // src: GUESS (confidence: low)
    bool m_b9c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cells_004f8b10
{
    // src: GUESS (confidence: low)
    __forceinline Cells_004f8b10() : m_uiSize(0), m_uiMaximum(0) { m_pkData = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~Cells_004f8b10() { FireFreeAligned(m_pkData); }
    void* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layer_004f8b10 : public Placed_004d7290
{
public:
    // src: GUESS (confidence: low)
    __forceinline Layer_004f8b10() : Placed_004d7290(Size_004c18a0(0, 0), g_kStartPlacement_02c573a8) {}
    Cells_004f8b10 m_kCells;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Outline_004f8b10
{
    int m_iKind;  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
    Text_004f8b10 m_strTexture;  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    unsigned int m_uiRecord;  // src: GUESS (confidence: low)
    Layer_004f8b10 m_kLayer;  // src: GUESS (confidence: low)
};

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
    // src: SDK
    void GrowSize(unsigned int uiFit);
};
// src: GUESS (confidence: low)
struct Elem_004f8080
{
    // src: GUESS (confidence: low) [0x004f6d70]
    Elem_004f8080(const Elem_004f8080& kOther);
    int m_ai00[50];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vec3_004f8b10
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_004f8b10() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_004f8b10(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_004f8b10(const Vec3_004f8b10& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_004f8b10& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Vec3_004f8b10 operator*(Vec3_004f8b10 k, float f)
{
    k *= f;
    return k;
}
// src: GUESS (confidence: low)
struct Vec2_004f8b10
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_004f8b10() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_004f8b10(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vertex_004f8b10
{
    Vec3_004f8b10 m_kPosition;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    int m_iColour;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    Vec2_004f8b10 m_kTexture;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct UnkRecord80_0313de88
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_iTriangles;  // src: GUESS (confidence: low)
    int m_ai10[2];  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    unsigned short m_ausTextures[26];  // src: GUESS (confidence: low)
    unsigned short m_ausSamplers[22];  // src: GUESS (confidence: low)
    unsigned char m_ucTextures;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle, short sType);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    int CreateIndexBuffer(int iFormat, int iCount, int i2, int i3);    // src: GUESS (confidence: low) [0x0082c320]
    int CreateVertexBuffer(int iFormat, int iCount, int i2, int i3);   // src: GUESS (confidence: low) [0x0082c180]
    void* LockVertexBuffer(int iBuffer, int iFlags);                   // src: GUESS (confidence: low) [0x00824d80]
    void UnlockVertexBuffer(int iBuffer, int iOffset, int iBytes);     // src: GUESS (confidence: low) [0x00824dc0]
    void* LockIndexBuffer(int iBuffer, int iFlags);                    // src: GUESS (confidence: low) [0x00824f20]
    void UnlockIndexBuffer(int iBuffer, int iOffset, int iBytes);      // src: GUESS (confidence: low) [0x00824f60]
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x008477c0]
unsigned short LoadTexture_008477c0(const char* szFile, int iFlags, int iOptions);

// src: GUESS (confidence: low)
struct Request_004faca0
{
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
    int m_ai0c[4];  // src: GUESS (confidence: low)
    char m_szTexture[0x100];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HighlightSystem_004f50a0
{
public:
    // src: GUESS (confidence: low) [0x004f8b10]
    void Add_004f8b10(const Request_004faca0& kRequest);

private:
    int m_ai00[3];  // src: GUESS (confidence: low)
    FFastVector<Elem_004f8080, false, 0x2a, 0x0> m_kOutlines;  // src: GUESS (confidence: low)
};

void HighlightSystem_004f50a0::Add_004f8b10(const Request_004faca0& kRequest)
{
    Outline_004f8b10 kOutline;
    kOutline.m_iKind = kRequest.m_iKind;
    int iIndices = g_pkTextures_0044d0f0->CreateIndexBuffer(1, 36, 0, 0);
    int iVertices = g_pkTextures_0044d0f0->CreateVertexBuffer(5, 12, 0, 0);
    UnkRecord80_0313de88* pkRecord;
    unsigned int uiRecord;
    ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->AcquireRecord(&pkRecord, &uiRecord, 0x43);
    pkRecord->m_ausTextures[0] = LoadTexture_008477c0(kRequest.m_szTexture, 0x20000, 0);
    pkRecord->m_ausSamplers[0] = 0;
    pkRecord->m_ucTextures = 3;
    pkRecord->m_iIndices = iIndices;
    pkRecord->m_iVertices = iVertices;
    pkRecord->m_iTriangles = 12;

    Vertex_004f8b10* pkVertices = (Vertex_004f8b10*)g_pkTextures_0044d0f0->LockVertexBuffer(iVertices, 0);
    pkVertices[0].m_kPosition = Vec3_004f8b10(2.0f / 3.0f, -1.0f / 3.0f, -1.0f / 3.0f);
    pkVertices[1].m_kPosition = Vec3_004f8b10(1.0f / 3.0f, 1.0f / 3.0f, -2.0f / 3.0f);
    pkVertices[2].m_kPosition = Vec3_004f8b10(-1.0f / 3.0f, 2.0f / 3.0f, -1.0f / 3.0f);
    pkVertices[3].m_kPosition = Vec3_004f8b10(-2.0f / 3.0f, 1.0f / 3.0f, 1.0f / 3.0f);
    pkVertices[4].m_kPosition = Vec3_004f8b10(-1.0f / 3.0f, -1.0f / 3.0f, 2.0f / 3.0f);
    pkVertices[5].m_kPosition = Vec3_004f8b10(1.0f / 3.0f, -2.0f / 3.0f, 1.0f / 3.0f);
    const float fWidth = kRequest.m_fWidth;
    pkVertices[6].m_kPosition = pkVertices[0].m_kPosition * (1.0f - fWidth);
    pkVertices[7].m_kPosition = pkVertices[1].m_kPosition * (1.0f - fWidth);
    pkVertices[8].m_kPosition = pkVertices[2].m_kPosition * (1.0f - fWidth);
    pkVertices[9].m_kPosition = pkVertices[3].m_kPosition * (1.0f - fWidth);
    pkVertices[10].m_kPosition = pkVertices[4].m_kPosition * (1.0f - fWidth);
    pkVertices[11].m_kPosition = pkVertices[5].m_kPosition * (1.0f - fWidth);
    pkVertices[0].m_iColour = -1;
    pkVertices[1].m_iColour = -1;
    pkVertices[2].m_iColour = -1;
    pkVertices[3].m_iColour = -1;
    pkVertices[4].m_iColour = -1;
    pkVertices[5].m_iColour = -1;
    pkVertices[6].m_iColour = -1;
    pkVertices[7].m_iColour = -1;
    pkVertices[8].m_iColour = -1;
    pkVertices[9].m_iColour = -1;
    pkVertices[10].m_iColour = -1;
    pkVertices[11].m_iColour = -1;
    pkVertices[0].m_kTexture = Vec2_004f8b10(1.0f, 0.0f);
    pkVertices[1].m_kTexture = Vec2_004f8b10(1.0f, 0.0f);
    pkVertices[2].m_kTexture = Vec2_004f8b10(1.0f, 0.0f);
    pkVertices[3].m_kTexture = Vec2_004f8b10(1.0f, 0.0f);
    pkVertices[4].m_kTexture = Vec2_004f8b10(1.0f, 0.0f);
    pkVertices[5].m_kTexture = Vec2_004f8b10(1.0f, 0.0f);
    pkVertices[6].m_kTexture = Vec2_004f8b10(0.0f, 0.0f);
    pkVertices[7].m_kTexture = Vec2_004f8b10(0.0f, 0.0f);
    pkVertices[8].m_kTexture = Vec2_004f8b10(0.0f, 0.0f);
    pkVertices[9].m_kTexture = Vec2_004f8b10(0.0f, 0.0f);
    pkVertices[10].m_kTexture = Vec2_004f8b10(0.0f, 0.0f);
    pkVertices[11].m_kTexture = Vec2_004f8b10(0.0f, 0.0f);
    g_pkTextures_0044d0f0->UnlockVertexBuffer(iVertices, 0, 0);

    int* piIndices = (int*)g_pkTextures_0044d0f0->LockIndexBuffer(iIndices, 0);
    for (int i = 0; i < 5; ++i)
    {
        piIndices[0] = i;
        piIndices[1] = i + 1;
        piIndices[2] = i + 7;
        piIndices[3] = i;
        piIndices[4] = i + 7;
        piIndices[5] = i + 6;
        piIndices += 6;
    }
    piIndices[0] = 5;
    piIndices[1] = 6;
    piIndices[2] = 0;
    piIndices[3] = 5;
    piIndices[4] = 6;
    piIndices[5] = 11;
    g_pkTextures_0044d0f0->UnlockIndexBuffer(iIndices, 0, 0);

    kOutline.m_iVertices = iVertices;
    kOutline.m_iIndices = iIndices;
    kOutline.m_uiRecord = uiRecord;
    kOutline.m_bReady = false;
    m_kOutlines.push_back((const Elem_004f8080&)kOutline);
}
