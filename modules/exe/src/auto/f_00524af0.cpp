// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: the contents object is 16-byte aligned, as its place on the original's stack shows.
// Makes the renderer, the shaders, the pictures and the numbers of the water.
#include <math.h>
#include <string.h>
#include "FStringW.h"
// src: GUESS (confidence: low)
class Stream_00524af0
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Stream_00524af0() {}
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
class FileBase_00524af0 : public Stream_00524af0
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~FileBase_00524af0() { CloseHandles(); }
    // src: GUESS (confidence: low) [0x0046cc70]
    int CloseHandles();
    int m_ai04[3];  // src: GUESS (confidence: low)
    FStringW m_kName;  // src: GUESS (confidence: low)
    int m_ai14[0x88];  // src: GUESS (confidence: low)
};
// A file that is read.
// src: GUESS (confidence: low)
class Derived_00524af0 : public FileBase_00524af0
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Derived_00524af0() { Close(); }
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
    int m_ai234[3];  // src: GUESS (confidence: low)
};
// The same file, for the place where its end is not written out.
// src: GUESS (confidence: low)
class File_00524af0
{
public:
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~File_00524af0();
    char m_ac00[0x244];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Memory_00524af0
{
public:
    // src: GUESS (confidence: low)
    virtual void* Allocate(unsigned int uiSize);
    // src: GUESS (confidence: low)
    virtual void Free(void* pBlock);
    char m_ac04[0x1000c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LeanFileHeader_00859360;
// src: GUESS (confidence: low)
struct LeanFileInfo_00859360
{
    const char* m_a;  // src: GUESS (confidence: low)
    const char* m_b;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    int m_0C;  // src: GUESS (confidence: low)
    int m_10;  // src: GUESS (confidence: low)
    int m_14;  // src: GUESS (confidence: low)
    int m_18;  // src: GUESS (confidence: low)
    unsigned char m_1C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00859360]
bool ParseLeanHeader_00859360(const LeanFileHeader_00859360* pkHeader, LeanFileInfo_00859360* pkInfo);
// A file with its contents.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_00524af0
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_00524af0(const char* szFile);
    __forceinline ~Contents_00524af0() { Finish(); }
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();
    char m_ac00000[0x10010];
    const void* m_pData;
    File_00524af0 m_kFile;
};
// The same, with its end written out.
// src: GUESS (confidence: low)
class __declspec(align(16)) OpenContents_00524af0
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit OpenContents_00524af0(const char* szFile);
    __forceinline Derived_00524af0& GetFile() { return (Derived_00524af0&)m_acFile; }
    __forceinline ~OpenContents_00524af0()
    {
        if (GetFile().IsMapped())
            GetFile().Unmap();
        else if (m_pcData != 0)
        {
            m_pcData -= 4;
            m_kMemory.Free(m_pcData);
        }
        m_pcData = 0;
        GetFile().Derived_00524af0::~Derived_00524af0();
    }
    Memory_00524af0 m_kMemory;
    char* m_pcData;
    char m_acFile[sizeof(Derived_00524af0)];
};
// src: GUESS (confidence: low)
class TextureData_00524af0
{
public:
    // src: GUESS (confidence: low) [0x0082f020]
    TextureData_00524af0(int iFormat, int iA, int iWidth, int iHeight, int iB, int iDepth, int iC, int iD, int iE);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_00524af0();
    int m_ai00[17];  // src: GUESS (confidence: low)
    void* m_pvBits;  // src: GUESS (confidence: low)
    char m_ac48[0x328 - 0x48];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00823180;
// src: GUESS (confidence: low)
class Textures_00524af0
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    Renderer_00823180* CreateRenderer(int i0, int i1, int i2, int i3);
    // src: GUESS (confidence: low) [0x0082c5e0]
    int Load(const char* szFile);
    // src: GUESS (confidence: low) [0x0082c4f0]
    int Create(const TextureData_00524af0* pkData);
    // src: GUESS (confidence: low) [0x0082c6f0]
    int AddTarget(int iWidth, int iHeight, int iLevels, int iFormat, const char* szName, int i5, int i6);
    // src: GUESS (confidence: low) [0x0082c280]
    int CreateDynamicVertexBuffer(int iStride, int iCount, const void* pvData);
    // src: GUESS (confidence: low) [0x0082c440]
    int CreateDynamicIndexBuffer(int iFormat, int iCount, const void* pvData);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_00524af0* g_pkTextures_00524af0;
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iAlign, const char* szFile, int iLine, int iPool, int iKind);
// src: GUESS (confidence: low)
inline void operator delete(void*, int, const char*, int, int, int) {}
// src: GUESS (confidence: low)
// These texts are in the program more than once.
// src: EXE [0x009573e4]
extern const char g_szFile_009573e4[];
// src: EXE [0x00957404]
extern const char g_szFile_00957404[];
// src: EXE [0x00957464]
extern const char g_szDepth_00957464[];
// src: GUESS (confidence: low)
class Shader_007e63e0
{
public:
    // src: GUESS (confidence: low) [0x007e63e0]
    Shader_007e63e0();
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Shader_007e6580
{
public:
    // src: GUESS (confidence: low) [0x007e6580]
    Shader_007e6580();
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Constants_00524af0
{
public:
    // src: GUESS (confidence: low) [0x00835db0]
    int FindState();
    char m_ac00[10];  // src: GUESS (confidence: low)
    unsigned short m_usSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c71394]
extern Constants_00524af0* g_pkConstants_00524af0;
// src: GUESS (confidence: low) [0x00c16518]
extern int g_iQuality_00c16518;
// src: GUESS (confidence: low) [0x00c16548]
extern int g_iReflection_00c16548;
// src: GUESS (confidence: low) [0x00c26870]
extern int g_iReflectionTexture_00c26870;
// src: GUESS (confidence: low)
class Water_00524af0
{
public:
    // src: GUESS (confidence: low) [0x00524af0]
    void Init(unsigned short usScale);
private:
    // src: GUESS (confidence: low) [0x00524750]
    void LoadInner();
    // src: GUESS (confidence: low) [0x00524600]
    void DrawCurrent();
    Renderer_00823180* m_pkRenderer;  // src: GUESS (confidence: low)
    bool m_b04;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    int m_iRiverAlpha;  // src: GUESS (confidence: low)
    int m_iDepthColour;  // src: GUESS (confidence: low)
    int m_iRiverDiffuse;  // src: GUESS (confidence: low)
    int m_iBumps;  // src: GUESS (confidence: low)
    int m_iBumpsMore;  // src: GUESS (confidence: low)
    int m_aiRiver[2];  // src: GUESS (confidence: low)
    int m_aiRiverMore[2];  // src: GUESS (confidence: low)
    int m_iConstantSize;  // src: GUESS (confidence: low)
    int m_aiStates[3];  // src: GUESS (confidence: low)
    int m_ai44[2];  // src: GUESS (confidence: low)
    Shader_007e63e0* m_pkShader;  // src: GUESS (confidence: low)
    Shader_007e6580* m_pkSecondShader;  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    int m_iQuads;  // src: GUESS (confidence: low)
    float m_f60;  // src: GUESS (confidence: low)
    float m_f64;  // src: GUESS (confidence: low)
    float m_f68;  // src: GUESS (confidence: low)
    float m_f6c;  // src: GUESS (confidence: low)
    int m_ai70[3];  // src: GUESS (confidence: low)
    float m_f7c;  // src: GUESS (confidence: low)
    int m_ai80[3];  // src: GUESS (confidence: low)
    float m_f8c;  // src: GUESS (confidence: low)
    int m_ai90[14];  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    float m_fcc;  // src: GUESS (confidence: low)
    float m_fd0;  // src: GUESS (confidence: low)
    float m_fd4;  // src: GUESS (confidence: low)
    float m_fd8;  // src: GUESS (confidence: low)
    float m_fdc;  // src: GUESS (confidence: low)
    float m_fe0;  // src: GUESS (confidence: low)
    float m_fe4;  // src: GUESS (confidence: low)
    int m_iReflection;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00524af0]
void Water_00524af0::Init(unsigned short usScale)
{
    m_fScale = usScale * (1.0f / 65535.0f);
    m_pkRenderer = g_pkTextures_00524af0->CreateRenderer(0x401, 5, 0, 0);
    m_pkShader = new (1, g_szFile_009573e4, 0x12, 0x2b, 0x10d) Shader_007e63e0;
    m_pkSecondShader = new (1, g_szFile_00957404, 0x13, 0x2b, 0x10d) Shader_007e6580;
    LeanFileInfo_00859360 kInfo;
    {
        Contents_00524af0 kBumps("waterbumps16.lean");
        if (ParseLeanHeader_00859360((const LeanFileHeader_00859360*)kBumps.m_pData, &kInfo))
        {
            TextureData_00524af0 kFirst(0xb, 0, kInfo.m_0C, kInfo.m_10, 1, kInfo.m_14, 0x45, (int)kInfo.m_a, 0);
            TextureData_00524af0 kSecond(0x38, 0, kInfo.m_0C, kInfo.m_10, 1, kInfo.m_14, 0x45, (int)kInfo.m_b, 0);
            m_iBumps = g_pkTextures_00524af0->Create(&kFirst);
            m_iBumpsMore = g_pkTextures_00524af0->Create(&kSecond);
        }
    }
    if (g_iQuality_00c16518 == 0)
    {
        m_aiRiver[0] = 0;
        m_aiRiverMore[0] = 0;
        m_aiRiver[1] = 0;
        m_aiRiverMore[1] = 0;
    }
    else
    {
        const char* aszFiles[2] = { "riversmooth16.lean", "riverrough_new16.lean" };
        for (unsigned int i = 0; i < 2; ++i)
        {
            OpenContents_00524af0 kRiver(aszFiles[i]);
            if (ParseLeanHeader_00859360((const LeanFileHeader_00859360*)kRiver.m_pcData, &kInfo))
            {
                TextureData_00524af0 kFirst(0xb, 0, kInfo.m_0C, kInfo.m_10, 1, kInfo.m_14, 0x45, (int)kInfo.m_a, 0);
                TextureData_00524af0 kSecond(0x38, 0, kInfo.m_0C, kInfo.m_10, 1, kInfo.m_14, 0x45, (int)kInfo.m_b, 0);
                m_aiRiver[i] = g_pkTextures_00524af0->Create(&kFirst);
                m_aiRiverMore[i] = g_pkTextures_00524af0->Create(&kSecond);
            }
        }
    }
    m_iDepthColour = g_pkTextures_00524af0->Load(g_szDepth_00957464);
    m_iRiverDiffuse = g_pkTextures_00524af0->Load("river_diffuse_new.dds");
    m_iRiverAlpha = g_pkTextures_00524af0->Load("river_alpha_new.dds");
    g_iReflectionTexture_00c26870 = 0;
    switch (g_iQuality_00c16518)
    {
    default:
        m_iReflection = 0;
        break;
    case 2:
        m_iReflection = 3;
        break;
    case 1:
        m_iReflection = 2;
        break;
    }
    int iWidth;
    int iHeight;
    switch (g_iReflection_00c16548)
    {
    default:
        iHeight = 0;
        iWidth = 0;
        break;
    case 1:
        iHeight = 0x400;
        iWidth = 0x400;
        break;
    }
    if (m_iReflection != 0 && iWidth != 0 && iHeight != 0)
        g_iReflectionTexture_00c26870 =
            g_pkTextures_00524af0->AddTarget(iWidth, iHeight, 1, 0x102, "Reflection Texture Raw", 1, 0);
    else
    {
        TextureData_00524af0 kEmpty(0x1c, 0, 0x20, 0x20, 1, 1, 0, 0, 0);
        memset(kEmpty.m_pvBits, 0, 0x1000);
        g_iReflectionTexture_00c26870 = g_pkTextures_00524af0->Create(&kEmpty);
    }
    LoadInner();
    m_fcc = 1.43f;
    m_fd0 = 5.0f;
    m_fe0 = 0.03f;
    m_fdc = 0.0f;
    m_fe4 = 0.0f;
    m_f6c = 0.5f;
    m_b04 = false;
    m_f7c = (float)pow(2.0, 11.75);
    m_f8c = (float)pow(2.0, 5.75);
    m_fd4 = 0.008f;
    m_fd8 = 0.17999999f;
    m_f60 = 0.1f;
    m_f64 = 0.1f;
    m_f68 = 2.0f;
    DrawCurrent();
    m_iConstantSize = g_pkConstants_00524af0->m_usSize;
    for (int i = 0; i < 3; ++i)
        m_aiStates[i] = g_pkConstants_00524af0->FindState();
    m_iQuads = 0x800;
    m_iVertices = g_pkTextures_00524af0->CreateDynamicVertexBuffer(0xe, 0x2000, 0);
    m_iIndices = g_pkTextures_00524af0->CreateDynamicIndexBuffer(0, m_iQuads * 6, 0);
}
