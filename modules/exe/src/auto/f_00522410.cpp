// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes the ground's drawer for a map: its textures, view, settings and index sets; then runs its jobs and tells the others.

// src: GUESS (confidence: low)
struct Offset_00522410
{
    int m_ai00[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Transform_0050d0a0;
// src: GUESS (confidence: low)
class Pool_005208d0;
// src: GUESS (confidence: low) [0x00c26854]
extern Offset_00522410 g_kOffset_00c26854;
// src: GUESS (confidence: low) [0x00c16574]
extern Transform_0050d0a0* g_pkTransform_00c16574;
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_005208d0 g_kObject_00b9bb90;
// src: GUESS (confidence: low)
struct Sources_00522410
{
    Pool_005208d0* m_pkPool;  // src: GUESS (confidence: low)
    Transform_0050d0a0* m_pkTransform;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ground_005352c0
{
public:
    // src: GUESS (confidence: low) [0x005350b0]
    Ground_005352c0();
    // src: GUESS (confidence: low) [0x00535720]
    void Load(int iMap, int iTextures, const Offset_00522410& kOffset, const Sources_00522410& kSources);
    int m_ai00000[0x29d1c / 4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Decals_00532d60
{
public:
    // src: GUESS (confidence: low) [0x00532d60]
    void Set(const int* piTexturesA, const int* piTexturesB, const int* piTexturesC, const int* piA, const int* piB,
             const int* piKinds, int iCount);
};
// src: GUESS (confidence: low)
struct F00531440
{
    // src: GUESS (confidence: low) [0x00531440]
    void f_00531440(const int* a, const int* b);
};
// src: GUESS (confidence: low)
struct Triple_005314b0
{
    // src: GUESS (confidence: low)
    Triple_005314b0(const Triple_005314b0& k) : x(k.x), y(k.y), z(k.z) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_005314b0
{
public:
    // src: GUESS (confidence: low) [0x005314b0]
    void Set(Triple_005314b0 kFirst, Triple_005314b0 kSecond);
};
// src: GUESS (confidence: low)
struct BlockSettings_005314f0
{
    // src: GUESS (confidence: low) [0x005314f0]
    void Set(int a, int b, int c, int d, int e, int f, float g, int h, int i);
};
// src: GUESS (confidence: low)
class IndexSets_00533cc0
{
public:
    // src: GUESS (confidence: low) [0x00533cc0]
    void Set(const int* pA, unsigned int uiA, const int* pB, unsigned int uiB, const int* pC, unsigned int uiC,
             const int* pD, unsigned int uiD, const int* pE, unsigned int uiE);
};
// src: GUESS (confidence: low)
class JobRunner_00531270
{
public:
    // src: GUESS (confidence: low) [0x00531270]
    void RunJobs();
};
// src: GUESS (confidence: low)
struct MessageBody02_004b70c0;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004b70c0]
    MessageBody02_004b70c0* PushMessage02();
    int m_ai00[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895588]
extern MessageQueue_005d9d50 g_msgQueues_02895588[];
// src: GUESS (confidence: low) [0x02895500]
extern int g_queueIdx_02895500;
// src: EXE [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iTag);

// src: GUESS (confidence: low)
struct Scale_00522410
{
    // src: GUESS (confidence: low)
    __forceinline Scale_00522410(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: EXE [0x00a2b694]
extern const float g_fScaleX_00a2b694;
// src: EXE [0x00a2b698]
extern const float g_fScaleY_00a2b698;
// src: EXE [0x00a2b69c]
extern const float g_fLowPart_00a2b69c;
// src: GUESS (confidence: low)
struct Tail_00522410
{
    int m_ai0000[0x528 / 4];  // src: GUESS (confidence: low)
    float m_fSize;           // src: GUESS (confidence: low), +0x528
    // src: GUESS (confidence: low)
    int m_ai052c[(0x1acc - 0x52c) / 4];
    Scale_00522410 m_kScale; // src: GUESS (confidence: low), +0x1acc
};
// src: EXE [0x0095719c]
extern const char g_szFile_0095719c[];  // ".\\App\\Graphics\\TerrainSystem.cpp"
// src: GUESS (confidence: low)
class Terrain_0052fba0
{
private:
    // src: GUESS (confidence: low) [0x00522410]
    void MakeGround(int iMap);
public:
    int m_ai00000[0x629f4 / 4];  // src: GUESS (confidence: low)
    unsigned int m_auiIndices[5];     // src: GUESS (confidence: low), +0x629f4
    int m_aiIndicesA[0x1fa0];         // src: GUESS (confidence: low), +0x62a08
    int m_aiIndicesB[0x400];          // src: GUESS (confidence: low), +0x6a888
    int m_aiIndicesC[0x400];          // src: GUESS (confidence: low), +0x6b888
    int m_aiIndicesD[0x400];          // src: GUESS (confidence: low), +0x6c888
    int m_aiIndicesE[0x400];          // src: GUESS (confidence: low), +0x6d888
    // src: GUESS (confidence: low)
    int m_ai6e888[(0x7572c - 0x6e888) / 4];
    Triple_005314b0 m_kFirst;         // src: GUESS (confidence: low), +0x7572c
    Triple_005314b0 m_kSecond;        // src: GUESS (confidence: low), +0x75738
    int m_ai75744[3];  // src: GUESS (confidence: low)
    int m_iTextures;                  // src: GUESS (confidence: low), +0x75750
    int m_aiTexturesA[0x40];          // src: GUESS (confidence: low), +0x75754
    int m_aiTexturesB[0x40];          // src: GUESS (confidence: low), +0x75854
    int m_aiTexturesC[0x41];          // src: GUESS (confidence: low), +0x75954
    int m_aiA[0x40];                  // src: GUESS (confidence: low), +0x75a58
    int m_aiB[0x40];                  // src: GUESS (confidence: low), +0x75b58
    int m_aiKinds[0xc7];              // src: GUESS (confidence: low), +0x75c58
    int m_aiSunlights[5];             // src: GUESS (confidence: low), +0x75f74
    int m_aiShadowlights[7];          // src: GUESS (confidence: low), +0x75f88
    Ground_005352c0* m_pkGround;      // src: GUESS (confidence: low), +0x75fa4
    int m_ai75fa8[12];  // src: GUESS (confidence: low)
    bool m_b75fd8;  // src: GUESS (confidence: low)
    bool m_b75fd9;  // src: GUESS (confidence: low)
};

void Terrain_0052fba0::MakeGround(int iMap)
{
    Ground_005352c0* pkGround = new (1, g_szFile_0095719c, 0x3c2, 0x15, 0) Ground_005352c0;
    Sources_00522410 kSources;
    kSources.m_pkPool = &g_kObject_00b9bb90;
    kSources.m_pkTransform = g_pkTransform_00c16574;
    pkGround->Load(iMap, m_iTextures, g_kOffset_00c26854, kSources);
    ((Decals_00532d60*)pkGround)->Set(m_aiTexturesA, m_aiTexturesB, m_aiTexturesC, m_aiA, m_aiB, m_aiKinds,
                                      m_iTextures);
    ((F00531440*)pkGround)->f_00531440(m_aiSunlights, m_aiShadowlights);
    ((Tail_00522410*)pkGround)->m_fSize = 2048.0f;
    ((View_005314b0*)pkGround)->Set(m_kFirst, m_kSecond);
    ((BlockSettings_005314f0*)pkGround)->Set(2, 2, 1, 1, 1, 1, 1.0f, m_b75fd8, m_b75fd9);
    ((Tail_00522410*)pkGround)->m_kScale = Scale_00522410(g_fScaleX_00a2b694, g_fScaleY_00a2b698, g_fLowPart_00a2b69c);
    ((IndexSets_00533cc0*)pkGround)->Set(m_aiIndicesA, m_auiIndices[0], m_aiIndicesB, m_auiIndices[1], m_aiIndicesC,
                                         m_auiIndices[2], m_aiIndicesD, m_auiIndices[3], m_aiIndicesE, m_auiIndices[4]);
    ((JobRunner_00531270*)pkGround)->RunJobs();
    m_pkGround = pkGround;
    g_msgQueues_02895588[g_queueIdx_02895500].PushMessage02();
}
