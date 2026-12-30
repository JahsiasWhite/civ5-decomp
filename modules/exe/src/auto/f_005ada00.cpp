// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: the contents object is 16-byte aligned, as its place on the original's stack shows.
// Starts the view of the fog of war: its message handlers, its shaders, the hexes' edges and the quads it draws, its
// clouds, and with the best quality the flowing fog.
#include <string.h>
#include "FStringW.h"
// src: GUESS (confidence: low)
class Stream_005ada00
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Stream_005ada00() {}
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void Unmap();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual int GetMappedSize();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual bool IsMapped();
};
// src: GUESS (confidence: low)
class FileBase_005ada00 : public Stream_005ada00
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~FileBase_005ada00() { CloseHandles(); }
    // src: GUESS (confidence: low) [0x0046cc70]
    int CloseHandles();
    int m_ai04[3];  // src: GUESS (confidence: low)
    FStringW m_kName;  // src: GUESS (confidence: low)
    int m_ai14[0x88];  // src: GUESS (confidence: low)
};
// A file that is read.
// src: GUESS (confidence: low)
class Derived_005ada00 : public FileBase_005ada00
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Derived_005ada00() { Close(); }
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
    int m_ai234[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Memory_005ada00
{
public:
    // src: GUESS (confidence: low)
    virtual void* Allocate(unsigned int uiSize);
    // src: GUESS (confidence: low)
    virtual void Free(void* pBlock);
    char m_ac04[0x1000c];  // src: GUESS (confidence: low)
};
// A file with its contents.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_005ada00
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_005ada00(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline Derived_005ada00& GetFile() { return (Derived_005ada00&)m_acFile; }
    // src: GUESS (confidence: low)
    __forceinline int GetVal()
    {
        if (GetFile().IsMapped())
            return GetFile().GetMappedSize();
        return m_pcData ? ((int*)m_pcData)[-1] : 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Contents_005ada00()
    {
        if (GetFile().IsMapped())
            GetFile().Unmap();
        else if (m_pcData != 0)
        {
            m_pcData -= 4;
            m_kMemory.Free(m_pcData);
        }
        m_pcData = 0;
        GetFile().Derived_005ada00::~Derived_005ada00();
    }
    Memory_005ada00 m_kMemory;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
    char m_acFile[sizeof(Derived_005ada00)];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector2_005ada00
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_005ada00() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_005ada00(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector3_005ada00
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_005ada00() : x(0.0f), y(0.0f), z(0.0f) {}
    // src: GUESS (confidence: low)
    __forceinline Vector3_005ada00(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector4_005ada00
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_005ada00() {}
    // src: GUESS (confidence: low)
    __forceinline Vector4_005ada00(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_005ada00
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: LIB [0x0080e736]
extern "C" Matrix_005ada00* __stdcall D3DXMatrixRotationZ(Matrix_005ada00* pkOut, float fAngle);
// The six corners of a hex, in hex coordinates.
// src: GUESS (confidence: low) [0x00a2d0d8]
extern const Vector4_005ada00 g_akCorners_00a2d0d8[6];
// src: GUESS (confidence: low)
struct IntMatrix_00562a20
{
    // src: GUESS (confidence: low)
    IntMatrix_00562a20();
    int m_aai[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    // src: GUESS (confidence: low) [0x00664480]
    IntMatrix_00562a20 GetInverseMatrix() const;
    // src: GUESS (confidence: low) [0x006644b0]
    IntMatrix_00562a20 GetMatrix() const;
    int m_aiPos[3];  // src: GUESS (confidence: low)
    int m_iDirection;  // src: GUESS (confidence: low)
    int m_iTransform;  // src: GUESS (confidence: low)
};
// A place with its two matrices.
// src: GUESS (confidence: low)
struct Placement_005ada00
{
    // src: GUESS (confidence: low)
    __forceinline void Update()
    {
        m_kInverse = m_kPlace.GetInverseMatrix();
        m_kMatrix = m_kPlace.GetMatrix();
    }
    IntMatrix_00562a20 m_kInverse;  // src: GUESS (confidence: low)
    IntMatrix_00562a20 m_kMatrix;  // src: GUESS (confidence: low)
    HexPlacement_006642d0 m_kPlace;  // src: GUESS (confidence: low)
    int m_ai94[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Delegate_005ada00
{
    int m_i00;  // src: GUESS (confidence: low)
    void* m_pObject;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};
// src: GUESS (confidence: low) [0x005ab0c0]
void Handle0_005ad7d0();
// src: GUESS (confidence: low) [0x005ab0e0]
void Handle1_005ad7d0();
// src: GUESS (confidence: low) [0x005ac930]
void Handle2_005ad7d0();
// src: GUESS (confidence: low) [0x005ab6d0]
void Handle3_005ad7d0();
// src: GUESS (confidence: low) [0x005070c0]
void Register0_005ada00(const Delegate_005ada00& kDelegate);
// src: GUESS (confidence: low) [0x004c9a10]
void Register1_005ada00(const Delegate_005ada00& kDelegate);
// src: GUESS (confidence: low) [0x005356c0]
void Register2_005ada00(const Delegate_005ada00& kDelegate);
// src: GUESS (confidence: low) [0x005ad9a0]
void Register3_005ada00(const Delegate_005ada00& kDelegate);
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
inline void operator delete(void*, int, const char*, int, int, int) {}
// A picture in memory.
// src: GUESS (confidence: low)
class TextureData_005ada00
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    TextureData_005ada00(const void* pvData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f020]
    TextureData_005ada00(int iFormat, int iA, int iWidth, int iHeight, int iB, int iDepth, int iC, int iD, int iE);
    // src: GUESS (confidence: low) [0x00832560]
    TextureData_005ada00(TextureData_005ada00* pkFrom, int iFormat);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_005ada00();
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void*, int, const char*, int, int, int) {}
    int m_ai00[17];  // src: GUESS (confidence: low)
    void* m_pvBits;  // src: GUESS (confidence: low)
    char m_ac48[0x328 - 0x48];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Shader_007e45b0
{
public:
    // src: GUESS (confidence: low) [0x007e45b0]
    Shader_007e45b0();
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Shader_007e4670
{
public:
    // src: GUESS (confidence: low) [0x007e4670]
    Shader_007e4670();
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_005ada00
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
class Renderer_005ada00
{
public:
    // src: GUESS (confidence: low) [0x0082c6f0]
    int AddTarget(int iWidth, int iHeight, int iLevels, int iFormat, const char* szName, int i5, int i6);
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndexBuffer(int iFormat, int iSize, const void* pvData, int iFlags);
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iFormat, int iCount, const void* pvData, int iFlags);
    // src: GUESS (confidence: low) [0x00823180]
    Renderer_00823180* CreateRenderer(int i0, int i1, int i2, int i3);
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(Record_005ada00** ppkRecord, unsigned int* puiHandle, int iKind);
    // src: GUESS (confidence: low) [0x00824d80]
    void* LockVertexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f20]
    void* LockIndexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int i1, int i2);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockVertexBuffer(int iBuffer, int i1, int i2);
    // src: GUESS (confidence: low) [0x00822ea0]
    int CreateSampler(int iA, int iB, int iC, int iD, int iE, int iF, int iG, int iMask,
                      const Vector4_005ada00& kBorder);
    // src: GUESS (confidence: low) [0x0082c5e0]
    int Load(const char* szFile);
    // src: GUESS (confidence: low) [0x0082c4f0]
    int CreateTexture(const TextureData_005ada00* pkData);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005ada00* g_pkRenderer_005ada00;
// src: GUESS (confidence: low) [0x05de5d84]
extern Vector4_005ada00 g_kBorder_05de5d84;
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iTexture);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low) [0x00c16544]
extern unsigned int g_uiQuality_00c16544;
// src: GUESS (confidence: low) [0x00c2685c]
extern int g_iTexture_00c2685c;
// src: GUESS (confidence: low) [0x00c26860]
extern int g_iTexture_00c26860;
// src: GUESS (confidence: low) [0x00c271f0]
extern Vector4_005ada00 g_kFogConstant_00c271f0;
// This text is in the program more than once.
// src: EXE [0x009611b8]
extern const char g_szFile_009611b8[];
// src: EXE [0x009611d4]
extern const char g_szFile_009611d4[];
// src: EXE [0x00961248]
extern const char g_szFile_00961248[];
// src: GUESS (confidence: low)
struct EdgeVertex_005ada00
{
    Vector3_005ada00 m_kPlace;  // src: GUESS (confidence: low)
    Vector3_005ada00 m_kHex;  // src: GUESS (confidence: low)
    int m_ai18[2];  // src: GUESS (confidence: low)
    Vector2_005ada00 m_kFade;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
// src: GUESS (confidence: low)
__forceinline void SetTriangle_005ada00(unsigned int* puiIndices, unsigned int uiA, unsigned int uiB, unsigned int uiC)
{
    puiIndices[2] = uiC;
    puiIndices[1] = uiB;
    puiIndices[0] = uiA;
}
// src: GUESS (confidence: low)
struct QuadVertex_005ada00
{
    Vector3_005ada00 m_kPlace;  // src: GUESS (confidence: low)
    Vector3_005ada00 m_kCorner;  // src: GUESS (confidence: low)
    Vector2_005ada00 m_kTexture;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_005b2ce0
{
public:
    // src: GUESS (confidence: low) [0x005b2d00]
    bool Create(int iTexture, int iPicture, bool bUse);
    char m_ac00[0x91c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_005ada00
{
public:
    // src: GUESS (confidence: low) [0x005ada00]
    void Start();
    int m_i0000;  // src: GUESS (confidence: low)
    Renderer_00823180* m_pkTask;  // src: GUESS (confidence: low)
    Owner_005b2ce0 m_kFluid;  // src: GUESS (confidence: low)
    Shader_007e45b0* m_pkShader;  // src: GUESS (confidence: low)
    Shader_007e4670* m_pkSecondShader;  // src: GUESS (confidence: low)
    int m_iFog;  // src: GUESS (confidence: low)
    int m_iCloud;  // src: GUESS (confidence: low)
    int m_iSecondCloud;  // src: GUESS (confidence: low)
    int m_iVertices0;  // src: GUESS (confidence: low)
    int m_iVertices1;  // src: GUESS (confidence: low)
    int m_iIndices0;  // src: GUESS (confidence: low)
    int m_iIndices1;  // src: GUESS (confidence: low)
    unsigned int m_uiRecord0;  // src: GUESS (confidence: low)
    unsigned int m_uiRecord1;  // src: GUESS (confidence: low)
    unsigned int m_uiRecord2;  // src: GUESS (confidence: low)
    unsigned int m_uiRecord3;  // src: GUESS (confidence: low)
    unsigned int m_uiRecord4;  // src: GUESS (confidence: low)
    unsigned int m_uiRecord5;  // src: GUESS (confidence: low)
    char m_ac0960[0x9a0];  // src: GUESS (confidence: low)
    int m_bFluid;  // src: GUESS (confidence: low)
    int m_i1304;  // src: GUESS (confidence: low)
    char m_ac1308[0x18];  // src: GUESS (confidence: low)
    float m_f1320;  // src: GUESS (confidence: low)
    int m_i1324;  // src: GUESS (confidence: low)
    int m_i1328;  // src: GUESS (confidence: low)
    float m_f132c;  // src: GUESS (confidence: low)
    float m_f1330;  // src: GUESS (confidence: low)
    int m_iSampler;  // src: GUESS (confidence: low)
    char m_ac1338[8];  // src: GUESS (confidence: low)
    TextureData_005ada00* m_pkFlow;  // src: GUESS (confidence: low)
    int m_ai1344[2];  // src: GUESS (confidence: low)
    unsigned int m_uiQuality;  // src: GUESS (confidence: low)
    Placement_005ada00 m_akPlaces[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005ada00]
void View_005ada00::Start()
{
    m_f1320 = 0.0f;
    m_uiQuality = g_uiQuality_00c16544;
    m_bFluid = m_uiQuality == 3;
    m_i1304 = 0;
    m_akPlaces[0].Update();
    m_akPlaces[1].Update();
    m_akPlaces[2].Update();
    m_i1328 = 3;
    {
        Delegate_005ada00 kDelegate;
        kDelegate.m_pfnHandle = Handle0_005ad7d0;
        kDelegate.m_pObject = this;
        Register0_005ada00(kDelegate);
    }
    {
        Delegate_005ada00 kDelegate;
        kDelegate.m_pfnHandle = Handle1_005ad7d0;
        kDelegate.m_pObject = this;
        Register1_005ada00(kDelegate);
    }
    {
        Delegate_005ada00 kDelegate;
        kDelegate.m_pfnHandle = Handle2_005ad7d0;
        kDelegate.m_pObject = this;
        Register2_005ada00(kDelegate);
    }
    {
        Delegate_005ada00 kDelegate;
        kDelegate.m_pfnHandle = Handle3_005ad7d0;
        kDelegate.m_pObject = this;
        Register3_005ada00(kDelegate);
    }
    int iSize;
    switch (m_uiQuality)
    {
        case 2:
        case 3:
        iSize = 0x400;
        break;
        default:
        iSize = 0x200;
        break;
    }
    g_iTexture_00c2685c = g_pkRenderer_005ada00->AddTarget(iSize, iSize, 0, 0x102, "FOW Mask", 1, 0);
    m_pkShader = new (1, g_szFile_009611b8, 0x4a, 0x39, 0) Shader_007e45b0;
    m_pkSecondShader = new (1, g_szFile_009611d4, 0x4b, 0x39, 0) Shader_007e4670;
    m_iIndices0 = g_pkRenderer_005ada00->CreateIndexBuffer(1, 0x2400, 0, 0);
    m_iVertices0 = g_pkRenderer_005ada00->CreateVertexBuffer(5, 0x2d0, 0, 0);
    m_pkTask = g_pkRenderer_005ada00->CreateRenderer(0x2000, 0x10, 0x100000, 0);
    Record_005ada00* pkRecord;
    g_pkRenderer_005ada00->AcquireRecord(&pkRecord, &m_uiRecord0, 0x34);
    pkRecord->m_iIndexBuffer = m_iIndices0;
    pkRecord->m_iVertexBuffer = m_iVertices0;
    pkRecord->m_iTriangles = 0x180;
    g_pkRenderer_005ada00->AcquireRecord(&pkRecord, &m_uiRecord2, 0x34);
    pkRecord->m_iIndexBuffer = m_iIndices0;
    pkRecord->m_iVertexBuffer = m_iVertices0;
    pkRecord->m_iTriangles = 0x180;
    pkRecord->m_iStart = 0x480;
    Vector3_005ada00 akCorners[6];
    Matrix_005ada00 kTurn;
    D3DXMatrixRotationZ(&kTurn, 0.5235987f);
    EdgeVertex_005ada00* pkVertices = (EdgeVertex_005ada00*)g_pkRenderer_005ada00->LockVertexBuffer(m_iVertices0, 0);
    unsigned int* puiIndices = (unsigned int*)g_pkRenderer_005ada00->LockIndexBuffer(m_iIndices0, 0);
    memset(pkVertices, 0, 0x5a00);
    unsigned int uiBase = 0;
    for (int iLayer = 0; iLayer < 2; ++iLayer)
    {
        for (unsigned int i = 0; i < 24; ++i)
        {
            float fScale = 1.33f;
            if (iLayer == 1)
                fScale = 1.4f;
            for (unsigned int j = 0; j < 6; ++j)
            {
                pkVertices[j].m_kPlace = Vector3_005ada00(g_akCorners_00a2d0d8[j].x, g_akCorners_00a2d0d8[j].y,
                                                          g_akCorners_00a2d0d8[j].z);
                pkVertices[j].m_kFade = Vector2_005ada00(1.0f, 1.0f);
                pkVertices[j + 6].m_kPlace = Vector3_005ada00((g_akCorners_00a2d0d8[j].x * fScale),
                (g_akCorners_00a2d0d8[j].y * fScale), (g_akCorners_00a2d0d8[j].z * fScale));
                pkVertices[j + 6].m_kFade = Vector2_005ada00(0.0f, 0.0f);
                pkVertices[j].m_kHex = Vector3_005ada00((float)i, (float)i, (float)i);
                pkVertices[j + 6].m_kHex = Vector3_005ada00((float)i, (float)i, (float)i);
            }
            SetTriangle_005ada00(puiIndices, uiBase + 5, uiBase + 1, uiBase);
            puiIndices += 3;
            SetTriangle_005ada00(puiIndices, uiBase + 5, uiBase + 4, uiBase + 1);
            puiIndices += 3;
            SetTriangle_005ada00(puiIndices, uiBase + 1, uiBase + 4, uiBase + 2);
            puiIndices += 3;
            SetTriangle_005ada00(puiIndices, uiBase + 4, uiBase + 3, uiBase + 2);
            puiIndices += 3;
            SetTriangle_005ada00(puiIndices, uiBase + 1, uiBase + 7, uiBase);
            puiIndices += 3;
            SetTriangle_005ada00(puiIndices, uiBase + 7, uiBase + 6, uiBase);
            puiIndices += 3;
            SetTriangle_005ada00(puiIndices, uiBase + 8, uiBase + 7, uiBase + 1);
            puiIndices += 3;
            SetTriangle_005ada00(puiIndices, uiBase + 2, uiBase + 8, uiBase + 1);
            puiIndices += 3;
            SetTriangle_005ada00(puiIndices, uiBase + 9, uiBase + 8, uiBase + 2);
            puiIndices += 3;
            SetTriangle_005ada00(puiIndices, uiBase + 3, uiBase + 9, uiBase + 2);
            puiIndices += 3;
            SetTriangle_005ada00(puiIndices, uiBase + 10, uiBase + 9, uiBase + 3);
            puiIndices += 3;
            SetTriangle_005ada00(puiIndices, uiBase + 4, uiBase + 10, uiBase + 3);
            puiIndices += 3;
            SetTriangle_005ada00(puiIndices, uiBase + 11, uiBase + 10, uiBase + 4);
            puiIndices += 3;
            SetTriangle_005ada00(puiIndices, uiBase + 5, uiBase + 11, uiBase + 4);
            puiIndices += 3;
            SetTriangle_005ada00(puiIndices, uiBase + 6, uiBase + 11, uiBase + 5);
            puiIndices += 3;
            SetTriangle_005ada00(puiIndices, uiBase, uiBase + 6, uiBase + 5);
            puiIndices += 3;
            pkVertices += 12;
            uiBase += 12;
        }
    }
    g_pkRenderer_005ada00->UnlockIndexBuffer(m_iIndices0, 0, 0);
    g_pkRenderer_005ada00->UnlockVertexBuffer(m_iVertices0, 0, 0);
    m_iSampler = g_pkRenderer_005ada00->CreateSampler(1, 2, 2, 5, 2, 2, 5, 0xf, g_kBorder_05de5d84);
    m_pkFlow = 0;
    m_iFog = 0;
    g_iTexture_00c26860 = 0;
    g_kFogConstant_00c271f0 = Vector4_005ada00(0.002f, 0.002f, 0.002f, 0.002f);
    m_iCloud = 0;
    m_iSecondCloud = 0;
    m_f132c = 1.5f;
    m_f1330 = 2.0f;
    m_iIndices1 = g_pkRenderer_005ada00->CreateIndexBuffer(1, 0x90, 0, 0);
    m_iVertices1 = g_pkRenderer_005ada00->CreateVertexBuffer(1, 0x60, 0, 0);
    QuadVertex_005ada00* pkQuads = (QuadVertex_005ada00*)g_pkRenderer_005ada00->LockVertexBuffer(m_iVertices1, 0);
    unsigned int* puiQuads = (unsigned int*)g_pkRenderer_005ada00->LockIndexBuffer(m_iIndices1, 0);
    unsigned int uiQuad = 0;
    for (unsigned int i = 0; i < 24; ++i)
    {
        pkQuads[0].m_kPlace = Vector3_005ada00(1.0f, 1.0f, 0.0f);
        pkQuads[0].m_kTexture = Vector2_005ada00(1.0f, 0.0f);
        pkQuads[1].m_kPlace = Vector3_005ada00(-1.0f, 1.0f, 0.0f);
        pkQuads[1].m_kTexture = Vector2_005ada00(0.0f, 0.0f);
        pkQuads[2].m_kPlace = Vector3_005ada00(1.0f, -1.0f, 0.0f);
        pkQuads[2].m_kTexture = Vector2_005ada00(1.0f, 1.0f);
        pkQuads[3].m_kPlace = Vector3_005ada00(-1.0f, -1.0f, 0.0f);
        pkQuads[3].m_kTexture = Vector2_005ada00(0.0f, 1.0f);
        pkQuads[0].m_kCorner = Vector3_005ada00(1.0f, 1.0f, (float)i);
        pkQuads[1].m_kCorner = Vector3_005ada00(-1.0f, 1.0f, (float)i);
        pkQuads[2].m_kCorner = Vector3_005ada00(1.0f, -1.0f, (float)i);
        pkQuads[3].m_kCorner = Vector3_005ada00(-1.0f, -1.0f, (float)i);
        puiQuads[0] = uiQuad + 2;
        puiQuads[1] = uiQuad + 1;
        puiQuads[2] = uiQuad;
        puiQuads[3] = uiQuad + 3;
        puiQuads[4] = uiQuad + 1;
        puiQuads[5] = uiQuad + 2;
        pkQuads += 4;
        puiQuads += 6;
        uiQuad += 4;
    }
    g_pkRenderer_005ada00->UnlockVertexBuffer(m_iVertices1, 0, 0);
    g_pkRenderer_005ada00->UnlockIndexBuffer(m_iIndices1, 0, 0);
    if (m_uiQuality >= 1)
    {
        g_iTexture_00c26860 = g_pkRenderer_005ada00->Load("FogCloudTile_dif_02.dds");
        m_iCloud = g_pkRenderer_005ada00->Load("FogCloudTile_dif_03.dds");
        m_iSecondCloud = g_pkRenderer_005ada00->Load("FogCloudTile_dif_01.dds");
        g_pkRenderer_005ada00->AcquireRecord(&pkRecord, &m_uiRecord1, 0x35);
        pkRecord->m_iTriangles = 0x30;
        pkRecord->m_iIndexBuffer = m_iIndices1;
        pkRecord->m_iVertexBuffer = m_iVertices1;
        pkRecord->m_ucBlend = 2;
        pkRecord->m_usTexture1 = (unsigned short)g_iTexture_00c2685c;
        pkRecord->m_usState1 = 0;
        pkRecord->m_usTexture0 = (unsigned short)g_iTexture_00c26860;
        pkRecord->m_usState0 = 0;
        g_pkRenderer_005ada00->AcquireRecord(&pkRecord, &m_uiRecord3, 0x35);
        pkRecord->m_iTriangles = 0x30;
        pkRecord->m_iIndexBuffer = m_iIndices1;
        pkRecord->m_iVertexBuffer = m_iVertices1;
        pkRecord->m_ucBlend = 2;
        pkRecord->m_usTexture1 = (unsigned short)g_iTexture_00c2685c;
        pkRecord->m_usState1 = 0;
        pkRecord->m_usTexture0 = (unsigned short)m_iCloud;
        pkRecord->m_usState0 = 0;
        g_pkRenderer_005ada00->AcquireRecord(&pkRecord, &m_uiRecord4, 0x35);
        pkRecord->m_iTriangles = 0x30;
        pkRecord->m_iIndexBuffer = m_iIndices1;
        pkRecord->m_iVertexBuffer = m_iVertices1;
        pkRecord->m_ucBlend = 2;
        pkRecord->m_usTexture1 = (unsigned short)g_iTexture_00c2685c;
        pkRecord->m_usState1 = 0;
        pkRecord->m_usTexture0 = (unsigned short)m_iSecondCloud;
        pkRecord->m_usState0 = 0;
        g_pkRenderer_005ada00->AcquireRecord(&pkRecord, &m_uiRecord5, 0x34);
        pkRecord->m_iIndexBuffer = m_iIndices1;
        pkRecord->m_iVertexBuffer = m_iVertices1;
        pkRecord->m_iTriangles = 0x30;
    }
    else
    {
        TextureData_005ada00 kEmpty(0x1c, 0, 0x20, 0x20, 1, 1, 0, 0, 0);
        memset(kEmpty.m_pvBits, 0, 0x1000);
        g_iTexture_00c26860 = g_pkRenderer_005ada00->CreateTexture(&kEmpty);
    }
    if (m_uiQuality >= 3)
    {
        Contents_005ada00 kContents("flowfield.dds");
        TextureData_005ada00 kSource(kContents.m_pcData, kContents.GetVal(), 0x41);
        m_pkFlow = new (1, g_szFile_00961248, 0x122, 0x39, 0) TextureData_005ada00(&kSource, 2);
        if (m_pkFlow == 0)
            m_bFluid = 0;
        else
        {
            m_iFog = g_pkRenderer_005ada00->Load("FX_Fog_dif.dds");
            if (m_iFog == 0)
            {
                m_bFluid = 0;
                m_uiQuality = 2;
                delete m_pkFlow;
                m_pkFlow = 0;
            }
            else if (!m_kFluid.Create(m_iFog, (int)m_pkFlow, m_bFluid != 0))
            {
                m_bFluid = 0;
                m_uiQuality = 2;
                g_kCache_03fcf180.Release(m_iFog);
                m_iFog = 0;
                delete m_pkFlow;
                m_pkFlow = 0;
            }
        }
    }
}
