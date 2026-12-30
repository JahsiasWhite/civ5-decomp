// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets up a fluid made of particles: its shader, vertices and indices, the weights that its kernels use, and its
// working memory.
#include <math.h>
#include <string.h>
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iUnknown, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Entry_004f0e50
{
public:
    // src: GUESS (confidence: low) [0x007e44f0]
    Entry_004f0e50();

    // src: GUESS (confidence: low)
    int m_ai00[12];
};
// src: GUESS (confidence: low)
struct Size_005b2d00
{
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
};
// src: GUESS (confidence: low)
struct Texture_005b2d00
{
    // src: GUESS (confidence: low)
    int m_ai000[163];
    // src: GUESS (confidence: low)
    Size_005b2d00 m_kSize;
};
// src: GUESS (confidence: low)
struct Record_005b2d00
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iIndices;
    // src: GUESS (confidence: low)
    int m_iVertices;
    // src: GUESS (confidence: low)
    int m_ai0c[3];
    // src: GUESS (confidence: low)
    unsigned short m_ausTextures[26];
    // src: GUESS (confidence: low)
    unsigned short m_ausSamplers[24];
    // src: GUESS (confidence: low)
    unsigned char m_ucTextures;
};
// src: GUESS (confidence: low)
class Renderer_005b2d00
{
public:
    // src: GUESS (confidence: low) [0x00822900]
    Texture_005b2d00* GetRecord(int iTexture);
    // src: GUESS (confidence: low) [0x0082c280]
    int CreateDynamicVertexBuffer(int iFormat, int iCount, int iUnknown);
    // src: GUESS (confidence: low) [0x0082c440]
    int CreateDynamicIndexBuffer(int iFormat, int iCount, int iUnknown);
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(Record_005b2d00** ppkRecord, unsigned int* puiHandle, int iFlags);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005b2d00* g_pkRenderer_005b2d00;
// src: GUESS (confidence: low) [0x00c2685c]
extern int g_iTexture_00c2685c;
// The program holds this file's name once for each use.
// src: GUESS (confidence: high) [0x009618fc]
extern const char g_szFile_009618fc[];
// src: GUESS (confidence: high) [0x00961920]
extern const char g_szFile_00961920[];
// src: GUESS (confidence: high) [0x00961944]
extern const char g_szFile_00961944[];
// src: GUESS (confidence: high) [0x00961968]
extern const char g_szFile_00961968[];
// src: GUESS (confidence: high) [0x0096198c]
extern const char g_szFile_0096198c[];
// src: GUESS (confidence: high) [0x009619b0]
extern const char g_szFile_009619b0[];
// src: GUESS (confidence: high) [0x009619d4]
extern const char g_szFile_009619d4[];
// src: GUESS (confidence: low) [0x004690a0]
unsigned int GetLimit_004690a0();
// src: GUESS (confidence: low)
class Owner_005b2ce0;
// src: GUESS (confidence: low)
class Emitter_005b2d00
{
public:
    // src: GUESS (confidence: low) [0x005aefc0]
    Emitter_005b2d00(Owner_005b2ce0* pkOwner);

    // src: GUESS (confidence: low)
    int m_ai00[27];
};
// src: GUESS (confidence: low)
struct Particle_005b2d00
{
    // src: GUESS (confidence: low)
    int m_ai00[32];
};
// src: GUESS (confidence: low) [0x005af210]
void __fastcall InitParticle_005b2d00(void* pvParticle);
// src: GUESS (confidence: low) [0x0040a770]
void __stdcall ArrayForEach_005b2d00(void* pvArray, int iSize, int iCount, void(__fastcall* pfnInit)(void*));
// src: GUESS (confidence: low)
struct Vec2_005b2d00
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005b2d00(float fX, float fY) : x(fX), y(fY) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct State_005b2d00
{
    // src: GUESS (confidence: low)
    int m_ai00[10];
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    int m_i2c;
    // src: GUESS (confidence: low)
    int m_ai30[2];
    // src: GUESS (confidence: low)
    int m_i38;
    // src: GUESS (confidence: low)
    int m_i3c;
    // src: GUESS (confidence: low)
    int m_i40;
};
// src: GUESS (confidence: low)
class Owner_005b2ce0
{
public:
    // src: GUESS (confidence: low) [0x005b2d00]
    bool Create(int iTexture, int iKind, bool bOwnsBlocks);
    // src: GUESS (confidence: low) [0x005b21f0]
    void Close();

    // src: GUESS (confidence: low)
    int m_ai000[16];
    // src: GUESS (confidence: low)
    Particle_005b2d00* m_apkBlocks[256];
    // src: GUESS (confidence: low)
    unsigned int m_auiUsed[256];
    // src: GUESS (confidence: low)
    int m_i840;
    // src: GUESS (confidence: low)
    int m_i844;
    // src: GUESS (confidence: low)
    Entry_004f0e50* m_pkEntry;
    // src: GUESS (confidence: low)
    int m_iVertices;
    // src: GUESS (confidence: low)
    int m_iIndices;
    // src: GUESS (confidence: low)
    int m_iTexture;
    // src: GUESS (confidence: low)
    int m_i858;
    // src: GUESS (confidence: low)
    unsigned int m_uiShader;
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    void* m_p864;
    // src: GUESS (confidence: low)
    float m_fRadius;
    // src: GUESS (confidence: low)
    float m_f86c;
    // src: GUESS (confidence: low)
    float m_f870;
    // src: GUESS (confidence: low)
    float m_f874;
    // src: GUESS (confidence: low)
    float m_f878;
    // src: GUESS (confidence: low)
    float m_fRadius2;
    // src: GUESS (confidence: low)
    float m_fPoly;
    // src: GUESS (confidence: low)
    float m_fSpiky;
    // src: GUESS (confidence: low)
    float m_f888;
    // src: GUESS (confidence: low)
    float m_f88c;
    // src: GUESS (confidence: low)
    int m_i890;
    // src: GUESS (confidence: low)
    void* m_p894;
    // src: GUESS (confidence: low)
    Emitter_005b2d00* m_pkFirst;
    // src: GUESS (confidence: low)
    Emitter_005b2d00* m_pkSecond;
    // src: GUESS (confidence: low)
    Vec2_005b2d00 m_kWind;
    // src: GUESS (confidence: low)
    int m_ai8a8[18];
    // src: GUESS (confidence: low)
    float m_fCellWidth;
    // src: GUESS (confidence: low)
    float m_fCellHeight;
    // src: GUESS (confidence: low)
    unsigned int m_uiCells;
    // src: GUESS (confidence: low)
    unsigned int m_uiColumns;
    // src: GUESS (confidence: low)
    int m_i900;
    // src: GUESS (confidence: low)
    State_005b2d00* m_pkState;
    // src: GUESS (confidence: low)
    bool m_b908;
    // src: GUESS (confidence: low)
    bool m_bOwnsBlocks;
    // src: GUESS (confidence: low)
    unsigned int m_uiBlocks;
};

// src: GUESS (confidence: low)
bool Owner_005b2ce0::Create(int iTexture, int iKind, bool bOwnsBlocks)
{
    Record_005b2d00* pkRecord;
    m_iTexture = iTexture;
    m_iKind = iKind;
    Texture_005b2d00* pkTexture = g_pkRenderer_005b2d00->GetRecord(iTexture);
    const unsigned int& uiWidth = pkTexture->m_kSize.m_uiWidth;
    m_fCellWidth = 64.0f / (float)uiWidth;
    const unsigned int& uiHeight = pkTexture->m_kSize.m_uiHeight;
    m_fCellHeight = 64.0f / (float)uiHeight;
    m_uiCells = (uiWidth / 64) * (uiHeight / 64);
    m_uiColumns = uiWidth / 64;
    m_pkEntry = new (1, g_szFile_009618fc, 0x231, 0x39, 0) Entry_004f0e50;
    if (!m_pkEntry)
        goto Fail;
    m_iTexture = iTexture;
    m_i900 = 0;
    m_iVertices = g_pkRenderer_005b2d00->CreateDynamicVertexBuffer(1, 0xa000, 0);
    if (!m_iVertices)
        goto Fail;
    m_iIndices = g_pkRenderer_005b2d00->CreateDynamicIndexBuffer(0, 0xf000, 0);
    if (!m_iIndices)
        goto Fail;
    pkRecord = 0;
    g_pkRenderer_005b2d00->AcquireRecord(&pkRecord, &m_uiShader, 0x33);
    if (!pkRecord)
        goto Fail;
    pkRecord->m_ucTextures = 2;
    pkRecord->m_ausTextures[0] = m_iTexture;
    pkRecord->m_ausSamplers[0] = 5;
    pkRecord->m_ausTextures[1] = g_iTexture_00c2685c;
    pkRecord->m_ausSamplers[1] = 0;
    pkRecord->m_iVertices = m_iVertices;
    pkRecord->m_iIndices = m_iIndices;
    m_fRadius = 60.0f;
    m_i840 = 3;
    m_fRadius2 = 3600.0f;
    m_fPoly = 315.0f / ((float)pow(60.0, 9.0) * (64.0f * 3.14159f));
    m_fSpiky = 15.0f / ((float)pow(60.0, 6.0) * 3.14159f);
    m_f888 = 80.0f;
    m_f86c = 1.0f;
    m_f88c = 0.00001f;
    m_f874 = 0.002f;
    m_kWind = Vec2_005b2d00(0.0f, 0.0f);
    m_f870 = 5.0f;
    m_pkFirst = new (1, g_szFile_00961920, 0x25e, 0x39, 0) Emitter_005b2d00(this);
    if (!m_pkFirst)
        goto Fail;
    m_pkSecond = new (1, g_szFile_00961944, 0x261, 0x39, 0) Emitter_005b2d00(this);
    if (!m_pkSecond)
        goto Fail;
    m_bOwnsBlocks = bOwnsBlocks;
    m_uiBlocks = GetLimit_004690a0();
    if (m_bOwnsBlocks)
    {
        for (unsigned int ui = 0; ui < m_uiBlocks; ++ui)
        {
            void* pvBlock = operator new(0x30000 * sizeof(Particle_005b2d00), 1, g_szFile_00961968, 0x26f, 0x39, 0);
            Particle_005b2d00* pkBlock;
            if (pvBlock)
            {
                ArrayForEach_005b2d00(pvBlock, sizeof(Particle_005b2d00), 0x30000, InitParticle_005b2d00);
                pkBlock = (Particle_005b2d00*)pvBlock;
            }
            else
                pkBlock = 0;
            m_apkBlocks[ui] = pkBlock;
            if (!pkBlock)
                goto Fail;
            memset(pkBlock, 0, 0x30000 * sizeof(Particle_005b2d00));
            m_auiUsed[ui] = 0;
        }
        m_p864 = operator new(0xc0000, 1, g_szFile_0096198c, 0x279, 0x39, 0);
        if (!m_p864)
            goto Fail;
        m_p894 = operator new(0xc0000, 1, g_szFile_009619b0, 0x27b, 0x39, 0);
        if (!m_p894)
            goto Fail;
    }
    m_pkState = new (1, g_szFile_009619d4, 0x27f, 0x39, 0) State_005b2d00;
    if (!m_pkState)
        goto Fail;
    m_pkState->m_i28 = 0;
    m_pkState->m_i38 = 0;
    m_pkState->m_i2c = 0;
    m_pkState->m_i3c = 0;
    m_pkState->m_i40 = 0;
    return true;
Fail:
    Close();
    return false;
}
