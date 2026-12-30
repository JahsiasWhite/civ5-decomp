// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Gets the scene of the terrain editor ready: its buffers and textures, five round brushes that fade out, its light, the
// matrices from hexes to the world and back, five pictures of colour keys and the textures of the pieces.
// c5d-review: noalias on GrowSize keeps the points' place and count in registers while they are filled in.
#include <math.h>
#include <string.h>
#include <xmmintrin.h>

// src: SDK
struct D3DXMATRIX_006528f0
{
    // src: GUESS (confidence: low)
    union
    {
        // src: GUESS (confidence: low)
        struct
        {
            float _11, _12, _13, _14;  // src: GUESS (confidence: low)
            float _21, _22, _23, _24;  // src: GUESS (confidence: low)
            float _31, _32, _33, _34;  // src: GUESS (confidence: low)
            float _41, _42, _43, _44;  // src: GUESS (confidence: low)
        };
        float m[4][4];  // src: GUESS (confidence: low)
    };
};
// src: SDK
__forceinline D3DXMATRIX_006528f0* D3DXMatrixIdentity(D3DXMATRIX_006528f0* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 = pOut->_31 = pOut->_32 = pOut->_34 =
        pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}
// src: GUESS (confidence: low)
struct Vec4_006528f0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_006528f0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    float x, y, z, w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_006528f0
{
    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_006528f0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_006528f0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_006528f0(const Vec2_006528f0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    static __forceinline float Dot(Vec2_006528f0 a, Vec2_006528f0 b) { a.x *= b.x; a.y *= b.y; return a.x + a.y; }
    // src: GUESS (confidence: low)
    __forceinline float Length() const { return sqrtf(Dot(*this, *this)); }
    float x, y;  // src: GUESS (confidence: low)
};
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_006528f0* __stdcall D3DXMatrixMultiply(
    D3DXMATRIX_006528f0* pOut, const D3DXMATRIX_006528f0* pM1, const D3DXMATRIX_006528f0* pM2);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_006528f0* __stdcall D3DXMatrixScaling(D3DXMATRIX_006528f0* pOut, float fX, float fY, float fZ);
// src: SDK [0x0080e736]
extern "C" D3DXMATRIX_006528f0* __stdcall D3DXMatrixRotationZ(D3DXMATRIX_006528f0* pOut, float fAngle);
// src: SDK [0x0080e766]
extern "C" D3DXMATRIX_006528f0* __stdcall D3DXMatrixInverse(
    D3DXMATRIX_006528f0* pOut, float* pfDeterminant, const D3DXMATRIX_006528f0* pM);
// src: GUESS (confidence: low) [0x006640f0]
D3DXMATRIX_006528f0* SetIdentity_006528f0(D3DXMATRIX_006528f0* pOut);
// src: GUESS (confidence: low) [0x00664080]
D3DXMATRIX_006528f0* SetTranslation_006528f0(D3DXMATRIX_006528f0* pOut, const Vec4_006528f0* pkBy);
// src: GUESS (confidence: low) [0x00664150]
D3DXMATRIX_006528f0* SetUpright_006528f0(D3DXMATRIX_006528f0* pOut);
// src: GUESS (confidence: low) [0x00c165a0]
extern D3DXMATRIX_006528f0 g_kToWorld_006528f0;
// src: GUESS (confidence: low) [0x00c165e0]
extern D3DXMATRIX_006528f0 g_kFromWorld_006528f0;

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMalloc_0084bf80(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low)
inline void* operator new(unsigned int uiSize, const char* szFile, int iLine, unsigned int uiPool,
                          unsigned int uiTag) { return FireMalloc_0084bf80(uiSize, 1, szFile, iLine, uiPool, uiTag); }
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    __declspec(noalias) void GrowSize(unsigned int uiFit);
};
// src: GUESS (confidence: low)
struct Elem_006522e0
{
    float m_f;  // src: GUESS (confidence: low)
};
typedef FFastVector<Elem_006522e0, true, 0, 0> Points_006528f0;

// src: GUESS (confidence: low)
__forceinline void* operator new(unsigned int, void* p, int) { return p; }

// src: GUESS (confidence: low) [0x00652380]
float GetCurvePoint_00652380(int iPoints, const Elem_006522e0* pkPoints, float fTime, int iFirst);
// src: GUESS (confidence: low)
__forceinline int ToInt_006528f0(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }
#define MIN_006528f0(a, b) ((a) < (b) ? (a) : (b))
#define MAX_006528f0(a, b) ((a) > (b) ? (a) : (b))
// src: GUESS (confidence: low)
struct Range_006528f0
{
    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline float Lerp_006528f0(const float& fA, const float& fB, const float& f) { return fA + (fB - fA) * f; }
// src: GUESS (confidence: low)
__forceinline Range_006528f0 MakeRange_006528f0(float x, float y) { Range_006528f0 k; k.x = x; k.y = y; return k; }
// A smooth curve through points that lie evenly in a range.
// src: GUESS (confidence: low)
class Curve_006528f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Curve_006528f0()
    {
        m_kPoints.m_uiCurrMaxSize = 0;
        m_kPoints.m_pData = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void Set(const Range_006528f0& kRange)
    {
        m_kRange = kRange;
        m_fSize = m_kRange.y - m_kRange.x;
        m_fInverse = 1.0f / m_fSize;
        m_kPoints.m_uiCurrSize = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline float GetEnd() const { return (float)(int)m_kPoints.m_uiCurrSize - 2.0f; }
    // src: GUESS (confidence: low)
    __forceinline ~Curve_006528f0() { FireFreeAligned(m_kPoints.m_pData); }
    // src: GUESS (confidence: low)
    __forceinline void Add(const float& f)
    {
        if (m_kPoints.m_uiCurrSize == m_kPoints.m_uiCurrMaxSize)
            m_kPoints.GrowSize(m_kPoints.m_uiCurrMaxSize);
        new ((void*)&m_kPoints.m_pData[m_kPoints.m_uiCurrSize], 0) float(f);
        ++m_kPoints.m_uiCurrSize;
    }
    // src: GUESS (confidence: low)
    __forceinline float Get(float f) const
    {
        const float fIn = MAX_006528f0(0.0f, MIN_006528f0(m_fSize, f - m_kRange.x));
        if (m_kPoints.m_uiCurrSize != 0)
        {
            const float fTime = Lerp_006528f0(0.0f, GetEnd(), m_fInverse * fIn);
            return GetCurvePoint_00652380(m_kPoints.m_uiCurrSize, m_kPoints.m_pData, fTime, 0);
        }
        return 0.0f;
    }
    Points_006528f0 m_kPoints;  // src: GUESS (confidence: low)
    Range_006528f0 m_kRange;  // src: GUESS (confidence: low)
    float m_fInverse;  // src: GUESS (confidence: low)
    float m_fSize;  // src: GUESS (confidence: low)
};

// Where a file is of which the contents are in memory.
// src: GUESS (confidence: low)
class Name_006528f0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;  // src: GUESS (confidence: low)
        int m_iLength;  // src: GUESS (confidence: low)
        short m_sRefs;  // src: GUESS (confidence: low)
        short m_sNoFree;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline ~Name_006528f0();
    wchar_t* m_pwszData;  // src: GUESS (confidence: low)
};
// src: EXE
class FStringW
{
public:
    // src: EXE [0x004605d0]
    static struct FStringInitData* GetInitData();
};
// src: GUESS (confidence: low)
__forceinline Name_006528f0::~Name_006528f0()
{
    Header* pBlock = (Header*)m_pwszData - 1;
    if (pBlock != 0 && pBlock != (Header*)FStringW::GetInitData() && pBlock->m_sNoFree == 0)
        FStringFree(pBlock);
    m_pwszData = (wchar_t*)((char*)FStringW::GetInitData() + 0x0c);
}
// src: GUESS (confidence: low) [0x00a1a3b4]
class FileBase_006528f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline virtual ~FileBase_006528f0() { CloseHandles(); }
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void Close();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v14();
    // src: GUESS (confidence: low)
    virtual void v18();
    // src: GUESS (confidence: low)
    virtual void v1c();
    // src: GUESS (confidence: low)
    virtual unsigned int GetSize();
    // src: GUESS (confidence: low)
    virtual void v24();
    // src: GUESS (confidence: low)
    virtual bool IsOpen();
    // src: GUESS (confidence: low) [0x0046cc70]
    int CloseHandles();
    int m_ai04[3];  // src: GUESS (confidence: low)
    Name_006528f0 m_kName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1a40c]
class File_006528f0 : public FileBase_006528f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline virtual ~File_006528f0() { CloseFile(); }
    // src: GUESS (confidence: low) [0x00461ba0]
    void CloseFile();
    int m_ai14[0x8c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(align(16)) __declspec(novtable) Contents_006528f0
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_006528f0(const char* szFile);
    __forceinline ~Contents_006528f0() { Finish(); }
    virtual void v00();
    virtual void FreeBuffered(void* pData);
    __forceinline unsigned int GetSize()
    {
        if (m_kFile.IsOpen())
            return m_kFile.GetSize();
        if (m_piData)
            return m_piData[-1];
        return 0;
    }
    __forceinline void Finish()
    {
        if (m_kFile.IsOpen())
            m_kFile.Close();
        else if (m_piData)
        {
            --m_piData;
            FreeBuffered(m_piData);
        }
        m_piData = 0;
    }
    char m_ac00004[0x1000c];
    int* m_piData;
    File_006528f0 m_kFile;
};
// src: GUESS (confidence: low)
class TextureData_0058cc30
{
public:
    // src: GUESS (confidence: low) [0x0082f020]
    TextureData_0058cc30(int iFormat, int iA, int iWidth, int iHeight, int iB, int iDepth, int iC, int iD, int iE);
    // src: GUESS (confidence: low) [0x0082f580]
    TextureData_0058cc30(const void* pData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_0058cc30();
    char m_ac000[0x44];  // src: GUESS (confidence: low)
    void* m_pBits;  // src: GUESS (confidence: low)
    char m_ac048[0x328 - 0x48];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_00829030
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    void* CreateBuffers(int iVertices, int iA, int iIndices, int iB);
    // src: GUESS (confidence: low) [0x0082c5e0]
    int Load(const char* szFile);
    // src: GUESS (confidence: low) [0x0082c6e0]
    int LoadLinear(const char* szFile);
    // src: GUESS (confidence: low) [0x0082c4f0]
    int Create(const TextureData_0058cc30* pkData);
    // src: GUESS (confidence: low) [0x0082c6f0]
    int AddTarget(int iWidth, int iHeight, int iCount, int iFormat, const char* szName, int iMode, int iFlags);
    // src: GUESS (confidence: low) [0x008250d0]
    void Update(int iTexture, const TextureData_0058cc30* pkData, int iFlags);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_00829030* g_pkTextures_00829030;

// src: GUESS (confidence: low) [0x00c26878]
extern int g_iPicture_00c26878;
// src: GUESS (confidence: low) [0x00c26868]
extern int g_iSharedTarget_00c26868;
// src: GUESS (confidence: low) [0x00c2686c]
extern int g_iSharedTarget_00c2686c;
// src: GUESS (confidence: low) [0x00c2685c]
extern int g_iTexture_00c2685c;
// src: GUESS (confidence: low) [0x00c164fc]
extern unsigned int g_uiShadows_00c164fc;
// src: GUESS (confidence: low) [0x00c164e0]
extern unsigned int g_uiBlockSide_00c164e0;
// src: GUESS (confidence: low) [0x00c16820]
extern int g_kField_00c16820;
// src: EXE [0x0096c79c]
extern const char g_szBlank_0096c79c[];
// src: EXE [0x0096c7bc]
extern const char g_szBlank_0096c7bc[];
// src: EXE [0x0096c910]
extern const char g_szTerrain_0096c910[];
// src: EXE [0x0096c928]
extern const char g_szTerrain_0096c928[];
// src: EXE [0x0096c944]
extern const char g_szTerrain_0096c944[];
// src: EXE [0x0096c960]
extern const char g_szTerrain_0096c960[];
// src: EXE [0x00b2016c]
extern const char* g_apszColourKeys_00b2016c[5];

// src: GUESS (confidence: low)
class Decals_005141b0
{
public:
    // src: GUESS (confidence: low) [0x005141b0]
    void Init();
    char m_ac000[0x520];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Overlay_00651dc0
{
public:
    // src: GUESS (confidence: low) [0x00651dc0]
    void Init(int iSize);
};
// src: GUESS (confidence: low)
struct Brush_006528f0
{
    unsigned char m_aucStrengths[32][32];  // src: GUESS (confidence: low)
    int m_ai400[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d24c0]
void PostNetSession_004d24c0(int i);
// src: GUESS (confidence: low)
class Pieces_007a8d70 : public Decals_005141b0
{
public:
    // src: GUESS (confidence: low) [0x006528f0]
    void Init_006528f0(int iOwner);
    // src: GUESS (confidence: low) [0x00652560]
    void OnEvent_00652560(int iArg);

    char m_ac520[0xb50 - 0x520];  // src: GUESS (confidence: low)
    int m_aib50[5];  // src: GUESS (confidence: low)
    TextureData_0058cc30* m_apkMeshes[5];  // src: GUESS (confidence: low)
    int m_aiMeshTextures[5];  // src: GUESS (confidence: low)
    int m_ib8c;  // src: GUESS (confidence: low)
    float m_afRadii[5];  // src: GUESS (confidence: low)
    unsigned int m_uiTextures;  // src: GUESS (confidence: low)
    unsigned int m_uiDetails;  // src: GUESS (confidence: low)
    unsigned int m_uiNormals;  // src: GUESS (confidence: low)
    unsigned int m_uiMasks;  // src: GUESS (confidence: low)
    unsigned int m_uiShadows;  // src: GUESS (confidence: low)
    int m_aiTextures[0x1fa0];  // src: GUESS (confidence: low)
    int m_aiDetails[0x400];  // src: GUESS (confidence: low)
    int m_aiNormals[0x400];  // src: GUESS (confidence: low)
    int m_aiMasks[0x400];  // src: GUESS (confidence: low)
    int m_aiShadows[0x1fa0];  // src: GUESS (confidence: low)
    void* m_pBuffers1;  // src: GUESS (confidence: low)
    void* m_pBuffers2;  // src: GUESS (confidence: low)
    Vec3_006528f0 m_kSun;  // src: GUESS (confidence: low)
    Vec3_006528f0 m_kSide;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_aiSunlight[6];  // src: GUESS (confidence: low)
    int m_aiShadowlight[6];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_ai1390c[(0x13954 - 0x1390c) / 4];
    Brush_006528f0 m_akBrushes[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Delegate_006528f0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    Pieces_007a8d70* m_pkTarget;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (Pieces_007a8d70::*m_pfnMethod)(int);
};

void Pieces_007a8d70::Init_006528f0(int iOwner)
{
    m_iOwner = iOwner;
    m_pBuffers1 = g_pkTextures_00829030->CreateBuffers(0x2000, 0x1000, 0x80000, 0);
    m_pBuffers2 = g_pkTextures_00829030->CreateBuffers(0x2000, 0x1000, 0x100000, 0);
    g_iPicture_00c26878 = g_pkTextures_00829030->Load("assets\\terrain\\lighting\\specscreenmap.dds");
    m_aiSunlight[0] = g_pkTextures_00829030->LoadLinear("assets\\terrain\\lighting\\Sunlight_Generic_Terrain.dds");
    m_aiShadowlight[0] = g_pkTextures_00829030->LoadLinear("assets\\terrain\\lighting\\Shadowlight_Generic_Terrain.dds");
    m_aiSunlight[1] = g_pkTextures_00829030->LoadLinear("assets\\terrain\\lighting\\Sunlight_America_Terrain.dds");
    m_aiShadowlight[1] = g_pkTextures_00829030->LoadLinear("assets\\terrain\\lighting\\Shadowlight_America_Terrain_2.dds");
    m_aiSunlight[2] = g_pkTextures_00829030->LoadLinear("assets\\terrain\\lighting\\Sunlight_Asia_Terrain.dds");
    m_aiShadowlight[2] = g_pkTextures_00829030->LoadLinear("assets\\terrain\\lighting\\Shadowlight_Asia_Terrain_2.dds");
    m_aiSunlight[3] = g_pkTextures_00829030->LoadLinear("assets\\terrain\\lighting\\Sunlight_Africa_Terrain.dds");
    m_aiShadowlight[3] = g_pkTextures_00829030->LoadLinear("assets\\terrain\\lighting\\Shadowlight_Africa_Terrain.dds");
    m_aiSunlight[4] = g_pkTextures_00829030->LoadLinear("assets\\terrain\\lighting\\Sunlight_Europe_Terrain.dds");
    m_aiShadowlight[4] = g_pkTextures_00829030->LoadLinear("assets\\terrain\\lighting\\Shadowlight_Europe_Terrain_2.dds");
    float afKeys[10] = { 6.0f, 6.0f, 6.0f, 6.0f, 6.0f, 6.0f, 4.0f, 2.0f, 0.0f, 0.0f };
    for (unsigned int ui = 0; ui < 5; ++ui)
    {
        Curve_006528f0 kCurve;
        kCurve.Set(MakeRange_006528f0(0.0f, m_afRadii[ui]));
        for (unsigned int uiKey = 0; uiKey < 10; ++uiKey)
            kCurve.Add(afKeys[uiKey]);
        for (unsigned int uiX = 0; uiX < 32; ++uiX)
        {
            for (unsigned int uiY = 0; uiY < 32; ++uiY)
            {
                const Vec2_006528f0 kAt((float)((int)uiY - 16), (float)((int)uiX - 16));
                const float fDistance = kAt.Length();
                m_akBrushes[ui].m_aucStrengths[uiY][uiX] = (unsigned char)ToInt_006528f0(kCurve.Get(fDistance));
            }
        }
    }
    m_kSun.x = (float)-(cos(2.6179938779914944) * sin(0.5235987755982988));
    m_kSun.y = (float)-(sin(2.6179938779914944) * sin(0.5235987755982988));
    m_kSun.z = (float)cos(0.5235987755982988);
    m_kSide.x = (float)-(cos(1.5707963267948966) * sin(1.5707963267948966));
    m_kSide.y = (float)-(sin(1.5707963267948966) * sin(1.5707963267948966));
    m_kSide.z = (float)cos(1.5707963267948966);
    {
        D3DXMATRIX_006528f0 kStep;
        SetIdentity_006528f0(&g_kToWorld_006528f0);
        D3DXMatrixMultiply(&g_kToWorld_006528f0, &g_kToWorld_006528f0, D3DXMatrixScaling(&kStep, 1.0f, 0.866f, 1.0f));
        D3DXMatrixMultiply(&g_kToWorld_006528f0, &g_kToWorld_006528f0, D3DXMatrixRotationZ(&kStep, 0.523598776f));
        D3DXMatrixMultiply(&g_kToWorld_006528f0, &g_kToWorld_006528f0,
                           D3DXMatrixScaling(&kStep, 0.0180427246f, 0.015625f, 1.0f));
        D3DXMatrixIdentity(&kStep);
        kStep._12 = (float)-cos(1.0471975511965976);
        D3DXMatrixMultiply(&g_kToWorld_006528f0, &g_kToWorld_006528f0, &kStep);
        D3DXMatrixMultiply(&g_kToWorld_006528f0, &g_kToWorld_006528f0,
                           SetTranslation_006528f0(&kStep, &Vec4_006528f0(0.5f, 0.0f, -0.5f, 1.0f)));
        float fDeterminant;
        D3DXMatrixInverse(&g_kFromWorld_006528f0, &fDeterminant, &g_kToWorld_006528f0);
        D3DXMatrixMultiply(&g_kToWorld_006528f0, &g_kToWorld_006528f0, SetUpright_006528f0(&kStep));
        SetIdentity_006528f0(&kStep);
        kStep.m[0][2] = 0.0f;
        kStep.m[1][2] = 0.0f;
        kStep.m[2][2] = 0.0f;
        D3DXMatrixMultiply(&g_kFromWorld_006528f0, &g_kFromWorld_006528f0, &kStep);
    }
    g_iSharedTarget_00c26868 = g_pkTextures_00829030->Load(g_szBlank_0096c79c);
    g_iSharedTarget_00c2686c = g_pkTextures_00829030->Load(g_szBlank_0096c7bc);
    g_iTexture_00c2685c = g_pkTextures_00829030->Load("assets\\terrain\\editor\\White.dds");
    Decals_005141b0::Init();
    ((Overlay_00651dc0*)m_ac520)->Init((int)&g_kField_00c16820);
    for (unsigned int ui = 0; ui < 5; ++ui)
    {
        m_apkMeshes[ui] = new (".\\App\\Engine\\TerrainEditorSystem.cpp", 0xb2, 0x2b, 0)
            TextureData_0058cc30(0x1c, 1, 0x20, 0x20, 0x20, 1, 0, 0, 0);
        m_aiMeshTextures[ui] = g_pkTextures_00829030->Create(m_apkMeshes[ui]);
        Contents_006528f0 kFile(g_apszColourKeys_00b2016c[ui]);
        if (kFile.GetSize())
        {
            const unsigned int uiSize = kFile.GetSize();
            TextureData_0058cc30 kPicture(kFile.m_piData, uiSize, 0x21);
            memcpy(m_apkMeshes[ui]->m_pBits, kPicture.m_pBits, 0x20000);
            g_pkTextures_00829030->Update(m_aiMeshTextures[ui], m_apkMeshes[ui], 0);
        }
    }
    {
    Delegate_006528f0 kDelegate;
    kDelegate.m_pfnMethod = &Pieces_007a8d70::OnEvent_00652560;
    kDelegate.m_pkTarget = this;
    PostNetSession_004d24c0((int)&kDelegate);
    }
    memset(m_aib50, 0, sizeof(m_aib50));
    m_uiTextures = 0x400;
    m_uiDetails = 0x100;
    m_uiNormals = 0x80;
    m_uiMasks = 0x80;
    m_uiShadows = 0x200;
    for (unsigned int ui = 0; ui < m_uiTextures; ++ui)
        m_aiTextures[ui] = g_pkTextures_00829030->AddTarget(0x40, 0x40, 0, 0x1c, g_szTerrain_0096c910, 1, 0);
    for (unsigned int ui = 0; ui < m_uiDetails; ++ui)
        m_aiDetails[ui] = g_pkTextures_00829030->AddTarget(0x80, 0x80, 0, 0x1c, g_szTerrain_0096c928, 1, 0);
    for (unsigned int ui = 0; ui < m_uiNormals; ++ui)
        m_aiNormals[ui] = g_pkTextures_00829030->AddTarget(0x100, 0x100, 0, 0x1c, g_szTerrain_0096c944, 1, 0);
    for (unsigned int ui = 0; ui < m_uiMasks; ++ui)
        m_aiMasks[ui] = g_pkTextures_00829030->AddTarget(0x200, 0x200, 0, 0x1c, g_szTerrain_0096c960, 1, 0);
    if (g_uiShadows_00c164fc != 0)
    {
        int iLevels = 4;
        switch (g_uiBlockSide_00c164e0)
        {
        case 0x40:
            iLevels = 4;
            break;
        case 0x80:
            iLevels = 5;
            break;
        case 0x100:
            iLevels = 6;
            break;
        case 0x200:
            iLevels = 7;
            break;
        }
        TextureData_0058cc30 kShadow(0x47, 0, g_uiBlockSide_00c164e0, g_uiBlockSide_00c164e0, 0, iLevels, 0x80, 0, 0);
        for (unsigned int ui = 0; ui < m_uiShadows; ++ui)
            m_aiShadows[ui] = g_pkTextures_00829030->Create(&kShadow);
    }
}
