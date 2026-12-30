// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes the ground's drawer for the map of the terrain editor: its textures, view, settings and index sets; then runs its
// jobs and tells the others.

// src: GUESS (confidence: low)
struct Offset_00522410
{
    int m_ai00[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Transform_0050d0a0;
// src: GUESS (confidence: low)
class Pool_005208d0;
// src: GUESS (confidence: low)
class FieldOwner_00510a20;
// src: GUESS (confidence: low) [0x00c26854]
extern int g_iHandleA_004fc590;
// src: GUESS (confidence: low) [0x00c16820]
extern FieldOwner_00510a20 g_kObject_00c16820;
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
struct Scale_00653350
{
    // src: GUESS (confidence: low)
    __forceinline Scale_00653350(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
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
struct Tail_00653350
{
    // src: GUESS (confidence: low)
    __forceinline void SetSize(float f) { m_fSize = f; }
    int m_ai0000[0x528 / 4];  // src: GUESS (confidence: low)
    float m_fSize;           // src: GUESS (confidence: low), +0x528
    // src: GUESS (confidence: low)
    int m_ai052c[(0x1acc - 0x52c) / 4];
    Scale_00653350 m_kScale; // src: GUESS (confidence: low), +0x1acc
};
// src: GUESS (confidence: high) [0x0096c97c]
extern const char g_szFile_0096c97c[];  // ".\\App\\Engine\\TerrainEditorSystem.cpp"

// src: GUESS (confidence: low)
struct Textures_00653350
{
    int m_iTextures;  // src: GUESS (confidence: low)
    int m_aiA[0x40];       // src: GUESS (confidence: low), +0x4
    int m_aiB[0x40];       // src: GUESS (confidence: low), +0x104
    int m_aiC[0x41];       // src: GUESS (confidence: low), +0x204
    int m_aiFirst[0x40];   // src: GUESS (confidence: low), +0x308
    int m_aiSecond[0x40];  // src: GUESS (confidence: low), +0x408
    int m_aiKinds[1];      // src: GUESS (confidence: low), +0x508
};
// src: GUESS (confidence: low)
class Pieces_007a8d70
{
public:
    // src: GUESS (confidence: low)
    void MakeGround_00653350(int iMap);
    int m_ai00000[0xba4 / 4];  // src: GUESS (confidence: low)
    unsigned int m_auiIndices[5];  // src: GUESS (confidence: low), +0xba4
    int m_aiIndicesA[0x1fa0];      // src: GUESS (confidence: low), +0xbb8
    int m_aiIndicesB[0x400];       // src: GUESS (confidence: low), +0x8a38
    int m_aiIndicesC[0x400];       // src: GUESS (confidence: low), +0x9a38
    int m_aiIndicesD[0x400];       // src: GUESS (confidence: low), +0xaa38
    int m_aiIndicesE[0x400];       // src: GUESS (confidence: low), +0xba38
    // src: GUESS (confidence: low)
    int m_ai0ca38[(0x138c0 - 0xca38) / 4];
    Triple_005314b0 m_kPlace;      // src: GUESS (confidence: low), +0x138c0
    int m_ai138cc[3];  // src: GUESS (confidence: low)
    Textures_00653350* m_pkTextures;  // src: GUESS (confidence: low), +0x138d8
    int m_aiSunlights[6];          // src: GUESS (confidence: low), +0x138dc
    int m_aiShadowlights[8];       // src: GUESS (confidence: low), +0x138f4
    Ground_005352c0* m_pkGround;   // src: GUESS (confidence: low), +0x13914
    // src: GUESS (confidence: low)
    int m_ai13918[(0x14da0 - 0x13918) / 4];
    bool m_b14da0;  // src: GUESS (confidence: low)
    bool m_b14da1;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00653350]
void Pieces_007a8d70::MakeGround_00653350(int iMap)
{
    Sources_00522410 kSources;
    kSources.m_pkPool = 0;
    kSources.m_pkTransform = (Transform_0050d0a0*)&g_kObject_00c16820;
    m_pkGround = new (1, g_szFile_0096c97c, 0x136, 0x15, 0) Ground_005352c0;
    m_pkGround->Load(iMap, m_pkTextures->m_iTextures, (const Offset_00522410&)g_iHandleA_004fc590, kSources);
    ((Decals_00532d60*)m_pkGround)->Set(m_pkTextures->m_aiA, m_pkTextures->m_aiB, m_pkTextures->m_aiC,
        m_pkTextures->m_aiFirst,
                                        m_pkTextures->m_aiSecond, m_pkTextures->m_aiKinds, m_pkTextures->m_iTextures);
    ((F00531440*)m_pkGround)->f_00531440(m_aiSunlights, m_aiShadowlights);
    ((Tail_00653350*)m_pkGround)->SetSize(2048.0f);
    ((View_005314b0*)m_pkGround)->Set(m_kPlace, m_kPlace);
    ((BlockSettings_005314f0*)m_pkGround)->Set(2, 2, 1, 1, 1, 1, 1.0f, m_b14da0, m_b14da1);
    ((Tail_00653350*)m_pkGround)->m_kScale = Scale_00653350(g_fScaleX_00a2b694, g_fScaleY_00a2b698,
                                                            g_fLowPart_00a2b69c);
    ((IndexSets_00533cc0*)m_pkGround)->Set(m_aiIndicesA, m_auiIndices[0], m_aiIndicesB, m_auiIndices[1], m_aiIndicesC,
                                           m_auiIndices[2], m_aiIndicesD, m_auiIndices[3], m_aiIndicesE,
                                               m_auiIndices[4]);
    ((JobRunner_00531270*)m_pkGround)->RunJobs();
    g_msgQueues_02895588[g_queueIdx_02895500].PushMessage02();
}
