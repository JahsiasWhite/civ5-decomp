// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: deleting an empty pointer writes no code, but it keeps the compiler from unrolling the short loops.
// Starts the plain view of the fog of war: its shader, the hex with its sides and its message handlers.
#include <string.h>
// src: GUESS (confidence: low)
struct Vector3_005b3a40
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_005b3a40() : x(0.0f), y(0.0f), z(0.0f) {}
    // src: GUESS (confidence: low)
    __forceinline Vector3_005b3a40(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Delegate_005b3a40
{
    int m_i00;  // src: GUESS (confidence: low)
    void* m_pObject;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};
// src: GUESS (confidence: low) [0x005b3150]
void Handle0_005b3a40();
// src: GUESS (confidence: low) [0x005b3170]
void Handle1_005b3a40();
// src: GUESS (confidence: low) [0x005b3740]
void Handle2_005b3a40();
// src: GUESS (confidence: low) [0x005070c0]
void Register0_005b3a40(const Delegate_005b3a40& kDelegate);
// src: GUESS (confidence: low) [0x004c9a10]
void Register1_005b3a40(const Delegate_005b3a40& kDelegate);
// src: GUESS (confidence: low) [0x005356c0]
void Register2_005b3a40(const Delegate_005b3a40& kDelegate);
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
inline void operator delete(void*, int, const char*, int, int, int) {}
// src: GUESS (confidence: low)
class Shader_007e4440
{
public:
    // src: GUESS (confidence: low) [0x007e4440]
    Shader_007e4440();
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_005b3a40
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iIndexBuffer;  // src: GUESS (confidence: low)
    int m_iVertexBuffer;  // src: GUESS (confidence: low)
    int m_iTriangles;  // src: GUESS (confidence: low)
    int m_iStart;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    unsigned short m_usTexture0;  // src: GUESS (confidence: low)
    unsigned short m_usTexture1;  // src: GUESS (confidence: low)
    int m_ai1c[12];  // src: GUESS (confidence: low)
    unsigned short m_usState0;  // src: GUESS (confidence: low)
    unsigned short m_usState1;  // src: GUESS (confidence: low)
    int m_ai50[11];  // src: GUESS (confidence: low)
    unsigned char m_ucBlend;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00823180;
// src: GUESS (confidence: low)
class Renderer_005b3a40
{
public:
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndexBuffer(int iFormat, int iSize, const void* pvData, int iFlags);
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iFormat, int iCount, const void* pvData, int iFlags);
    // src: GUESS (confidence: low) [0x00823180]
    Renderer_00823180* CreateRenderer(int i0, int i1, int i2, int i3);
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(Record_005b3a40** ppkRecord, unsigned int* puiHandle, int iKind);
    // src: GUESS (confidence: low) [0x00824d80]
    void* LockVertexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f20]
    void* LockIndexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int i1, int i2);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockVertexBuffer(int iBuffer, int i1, int i2);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005b3a40* g_pkRenderer_005b3a40;
// src: GUESS (confidence: low)
struct EdgeVertex_005b3a40
{
    Vector3_005b3a40 m_kPlace;  // src: GUESS (confidence: low)
    Vector3_005b3a40 m_kHex;  // src: GUESS (confidence: low)
    unsigned int m_uiColour;  // src: GUESS (confidence: low)
    int m_ai1c[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void SetTriangle_005b3a40(unsigned int* puiIndices, unsigned int uiA, unsigned int uiB, unsigned int uiC)
{
    puiIndices[2] = uiC;
    puiIndices[1] = uiB;
    puiIndices[0] = uiA;
}
// Something that is let go of at the end; it is always empty here.
// src: GUESS (confidence: low)
struct Rest_005b3a40
{
    // src: GUESS (confidence: low)
    ~Rest_005b3a40();
    int m;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005b3a40
{
public:
    // src: GUESS (confidence: low) [0x005b3a40]
    void Start();
    int m_i00;  // src: GUESS (confidence: low)
    Renderer_00823180* m_pkState;  // src: GUESS (confidence: low)
    Shader_007e4440* m_pkShader;  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    unsigned int m_uiRecord0;  // src: GUESS (confidence: low)
    unsigned int m_uiRecord1;  // src: GUESS (confidence: low)
    unsigned int m_uiRecord2;  // src: GUESS (confidence: low)
    unsigned int m_uiRecord3;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005b3a40]
void Object_005b3a40::Start()
{
    Rest_005b3a40* pkNone = 0;
    m_pkShader = new (1, ".\\App\\Graphics\\FOW.cpp", 0x14, 0x39, 0) Shader_007e4440;
    m_iIndices = g_pkRenderer_005b3a40->CreateIndexBuffer(1, 0xc0, 0, 0);
    m_iVertices = g_pkRenderer_005b3a40->CreateVertexBuffer(5, 0x1e, 0, 0);
    m_pkState = g_pkRenderer_005b3a40->CreateRenderer(0x2000, 0x10, 0x80000, 0);
    {
        Record_005b3a40* pkRecord;
        g_pkRenderer_005b3a40->AcquireRecord(&pkRecord, &m_uiRecord0, 0x32);
        pkRecord->m_iIndexBuffer = m_iIndices;
        pkRecord->m_iVertexBuffer = m_iVertices;
        pkRecord->m_iTriangles = 0x10;
        g_pkRenderer_005b3a40->AcquireRecord(&pkRecord, &m_uiRecord1, 0x32);
        pkRecord->m_iIndexBuffer = m_iIndices;
        pkRecord->m_iVertexBuffer = m_iVertices;
        pkRecord->m_iTriangles = 0xe;
        pkRecord->m_iStart = 0x30;
        g_pkRenderer_005b3a40->AcquireRecord(&pkRecord, &m_uiRecord2, 0x32);
        pkRecord->m_iIndexBuffer = m_iIndices;
        pkRecord->m_iVertexBuffer = m_iVertices;
        pkRecord->m_iTriangles = 0xe;
        pkRecord->m_iStart = 0x5a;
        g_pkRenderer_005b3a40->AcquireRecord(&pkRecord, &m_uiRecord3, 0x32);
        pkRecord->m_iIndexBuffer = m_iIndices;
        pkRecord->m_iVertexBuffer = m_iVertices;
        pkRecord->m_iTriangles = 0xc;
        pkRecord->m_iStart = 0x5a;
    }
    Vector3_005b3a40 akCorners[6];
    akCorners[0] = Vector3_005b3a40(32.0f, -21.3333f, 45.0f);
    akCorners[1] = Vector3_005b3a40(32.0f, 21.3333f, 45.0f);
    akCorners[2] = Vector3_005b3a40(0.0f, 42.6666f, 45.0f);
    akCorners[3] = Vector3_005b3a40(-32.0f, 21.3333f, 45.0f);
    akCorners[4] = Vector3_005b3a40(-32.0f, -21.3333f, 45.0f);
    akCorners[5] = Vector3_005b3a40(0.0f, -42.6666f, 45.0f);
    EdgeVertex_005b3a40* pkVertices = (EdgeVertex_005b3a40*)g_pkRenderer_005b3a40->LockVertexBuffer(m_iVertices, 0);
    unsigned int* puiIndices = (unsigned int*)g_pkRenderer_005b3a40->LockIndexBuffer(m_iIndices, 0);
    memset(pkVertices, 0, 0xf0);
    for (int i = 0; i < 6; ++i)
    {
        pkVertices->m_kPlace = akCorners[i];
        pkVertices->m_uiColour = 0xff202020;
        ++pkVertices;
    }
    unsigned int auiAll[48];
    unsigned int* puiAll = auiAll;
    SetTriangle_005b3a40(puiAll, 5, 1, 0);
    puiAll += 3;
    SetTriangle_005b3a40(puiAll, 5, 4, 1);
    puiAll += 3;
    SetTriangle_005b3a40(puiAll, 1, 4, 2);
    puiAll += 3;
    SetTriangle_005b3a40(puiAll, 4, 3, 2);
    puiAll += 3;
    unsigned int auiColours[6] = { 0xff2c2c2c, 0xff343434, 0xff3c3c3c, 0xff444444, 0xff343434, 0xff2c2c2c };
    unsigned int uiBase = 6;
    for (unsigned int i = 0; i < 6; ++i)
    {
        pkVertices->m_kPlace = akCorners[i];
        pkVertices->m_kPlace.z = 0.0f;
        pkVertices->m_uiColour = auiColours[i];
        ++pkVertices;
        pkVertices->m_kPlace = akCorners[(i + 1) % 6];
        pkVertices->m_kPlace.z = 0.0f;
        pkVertices->m_uiColour = auiColours[i];
        ++pkVertices;
        pkVertices->m_kPlace = akCorners[i];
        pkVertices->m_uiColour = auiColours[i];
        ++pkVertices;
        pkVertices->m_kPlace = akCorners[(i + 1) % 6];
        pkVertices->m_uiColour = auiColours[i];
        ++pkVertices;
        SetTriangle_005b3a40(puiAll, uiBase + 2, uiBase + 1, uiBase);
        puiAll += 3;
        SetTriangle_005b3a40(puiAll, uiBase + 2, uiBase + 3, uiBase + 1);
        puiAll += 3;
        uiBase += 4;
    }
    memcpy(puiIndices, auiAll, 0xc0);
    puiIndices += 48;
    memcpy(puiIndices, auiAll, 0x30);
    puiIndices += 12;
    for (unsigned int i = 0; i < 6; ++i)
    {
        if (i != 5)
        {
            memcpy(puiIndices, &auiAll[12 + i * 6], 0x18);
            puiIndices += 6;
        }
    }
    memcpy(puiIndices, auiAll, 0x30);
    puiIndices += 12;
    for (unsigned int i = 0; i < 6; ++i)
    {
        if (i != 2)
        {
            memcpy(puiIndices, &auiAll[12 + i * 6], 0x18);
            puiIndices += 6;
        }
    }
    memcpy(puiIndices, auiAll, 0x30);
    puiIndices += 12;
    for (unsigned int i = 0; i < 6; ++i)
    {
        if (i != 2 && i != 5)
        {
            memcpy(puiIndices, &auiAll[12 + i * 6], 0x18);
            puiIndices += 6;
        }
    }
    g_pkRenderer_005b3a40->UnlockVertexBuffer(m_iVertices, 0, 0);
    g_pkRenderer_005b3a40->UnlockIndexBuffer(m_iIndices, 0, 0);
    {
        Delegate_005b3a40 kDelegate;
        kDelegate.m_pfnHandle = Handle0_005b3a40;
        kDelegate.m_pObject = this;
        Register0_005b3a40(kDelegate);
    }
    {
        Delegate_005b3a40 kDelegate;
        kDelegate.m_pfnHandle = Handle1_005b3a40;
        kDelegate.m_pObject = this;
        Register1_005b3a40(kDelegate);
    }
    {
        Delegate_005b3a40 kDelegate;
        kDelegate.m_pfnHandle = Handle2_005b3a40;
        kDelegate.m_pObject = this;
        Register2_005b3a40(kDelegate);
    }
    delete pkNone;
}
