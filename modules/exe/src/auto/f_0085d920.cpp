// c5d-cflags: -/EHsc -/GL
// Sets the particle system up: its memory, its buffers and room for the effects.

// src: SDK [0x0045e0a0]
void* operator new[](unsigned int uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// The program holds these texts more than once.
// src: EXE [0x009cb8ac]
extern const char g_szName_009cb8ac[];
// src: EXE [0x009cb8bc]
extern const char g_szFile_009cb8bc[];
// src: GUESS (confidence: low)
class Heap_008699d0
{
public:
    // src: GUESS (confidence: low) [0x008698d0]
    bool Create(int iA, int iB, int iC, int iD);
    // src: GUESS (confidence: low) [0x008699d0]
    void Destroy();
    int m_iHeap;  // src: GUESS (confidence: low)
    void* m_pMemory;  // src: GUESS (confidence: low)
    int m_ai08[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_007f9350;
// src: GUESS (confidence: low)
struct Pools_007f9350;
// src: GUESS (confidence: low) [0x007f9350]
int CreateNode_007f9350(Node_007f9350** ppkNode, const char* szName, int iKind, Pools_007f9350* pkPools);
// src: GUESS (confidence: low)
struct Buffers_0085d920;
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    Buffers_0085d920* CreateBuffers_0085d920(int iFirst, int iSecond, int iThird, int iFourth);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
struct Vec3_00893860
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007f98f0]
void SetGlobalVec(const Vec3_00893860* pkVec);
// Does nothing and gives 0.
// src: GUESS (confidence: low) [0x006652a0]
void DefaultFunc_006652a0();
// src: GUESS (confidence: low) [0x0085b020]
void DefaultFunc_0085b020();
// src: GUESS (confidence: low)
class RenderBuffer_00860130
{
public:
    // src: GUESS (confidence: low) [0x00860130]
    bool Create(unsigned int uiBatches);
    char m_ac00[0x110];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NodeRef_0085d920
{
public:
    // src: GUESS (confidence: low)
    __forceinline bool Create(const char* szName, int iKind, int iHeap)
    {
        if (CreateNode_007f9350(&m_pkNode, szName, iKind, (Pools_007f9350*)iHeap) != 0)
        {
            m_pkNode = 0;
            return false;
        }
        return true;
    }
    Node_007f9350* m_pkNode;  // src: GUESS (confidence: low)
};
// A growing array of the engine; only its size is needed here.
// src: GUESS (confidence: low)
template <int iSize> class Vector_0085d920
{
public:
    // src: GUESS (confidence: low)
    void SetSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiSize)
    {
        if (uiSize > m_uiCapacity)
            SetSize(uiSize);
    }
    void* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <int iSize> class HashMap_0085d920
{
public:
    // src: GUESS (confidence: low)
    void Rehash(unsigned int uiBuckets);
    char m_ac00[iSize];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Effect_0085d920;
// src: GUESS (confidence: low)
class Particles_005a48a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual void Slot1();
    // src: GUESS (confidence: low)
    virtual void Slot2();
    // src: GUESS (confidence: low)
    virtual void Slot3();
    // src: GUESS (confidence: low)
    virtual void Slot4();
    // src: GUESS (confidence: low)
    virtual void Slot5();
    // src: GUESS (confidence: low)
    virtual void Slot6();
    // src: GUESS (confidence: low)
    virtual Effect_0085d920* NewEffect();
    // src: GUESS (confidence: low)
    virtual void Prepare();
    // src: GUESS (confidence: low) [0x0085d920]
    bool Create(int iA, int iB, unsigned int uiEffects, int iC, int iD, int iE);

    // src: GUESS (confidence: low)
    void (*m_pFirst)();                       // +0x04
    // src: GUESS (confidence: low)
    void (*m_pSecond)();                      // +0x08
    int m_i0c;                                // src: GUESS (confidence: low), +0x0c
    NodeRef_0085d920 m_kNode;                 // src: GUESS (confidence: low), +0x10
    Buffers_0085d920* m_pkBuffers;            // src: GUESS (confidence: low), +0x14
    Effect_0085d920** m_apkEffects;           // src: GUESS (confidence: low), +0x18
    Heap_008699d0 m_kHeap;                    // src: GUESS (confidence: low), +0x1c
    RenderBuffer_00860130 m_kRender;          // src: GUESS (confidence: low), +0x34
    Vector_0085d920<1> m_kFirst;              // src: GUESS (confidence: low), +0x144
    char m_ac150[0x14];  // src: GUESS (confidence: low)
    Vector_0085d920<2> m_kSecond;             // src: GUESS (confidence: low), +0x164
    char m_ac170[0x14];  // src: GUESS (confidence: low)
    Vector_0085d920<3> m_kThird;              // src: GUESS (confidence: low), +0x184
    char m_ac190[0xc];  // src: GUESS (confidence: low)
    HashMap_0085d920<0x2c> m_kNames;          // src: GUESS (confidence: low), +0x19c
    HashMap_0085d920<0x40> m_kEffectsById;    // src: GUESS (confidence: low), +0x1c8
    int m_i208;                               // src: GUESS (confidence: low), +0x208
    unsigned int m_uiFirst;                   // src: GUESS (confidence: low), +0x20c
    unsigned int m_uiEffects;                 // src: GUESS (confidence: low), +0x210
    float m_fTime;                            // src: GUESS (confidence: low), +0x214
    bool m_b218;  // src: GUESS (confidence: low)
    bool m_b219;  // src: GUESS (confidence: low)
};

bool Particles_005a48a0::Create(int iA, int iB, unsigned int uiEffects, int iC, int iD, int iE)
{
    m_i208 = 0;
    m_uiFirst = (unsigned int)iA > 1 ? iA : 1;
    m_uiEffects = (unsigned int)iB > 1 ? iB : 1;
    m_fTime = 0.0f;
    m_b218 = false;
    m_b219 = false;
    m_pFirst = DefaultFunc_006652a0;
    m_pSecond = DefaultFunc_0085b020;
    m_i0c = 0;
    if (!m_kHeap.Create(uiEffects, iC, iD, iE))
    {
        m_kHeap.Destroy();
        return false;
    }
    if (!m_kNode.Create(g_szName_009cb8ac, iE, m_kHeap.m_iHeap))
    {
        m_kHeap.Destroy();
        return false;
    }
    m_pkBuffers = g_pkTextures_0044d0f0->CreateBuffers_0085d920(0x3fff, 0x3fff, 0, 0);
    m_apkEffects = new (1, g_szFile_009cb8bc, 94, 24, 0) Effect_0085d920*[m_uiEffects];
    for (unsigned int ui = 0; ui < m_uiEffects; ++ui)
        m_apkEffects[ui] = NewEffect();
    m_kRender.Create(m_uiEffects);
    m_kFirst.Reserve(iD);
    m_kSecond.Reserve(iC);
    m_kEffectsById.Rehash(uiEffects);
    m_kNames.Rehash(16);
    m_kThird.Reserve(16);
    Prepare();
    Vec3_00893860 kUp;
    kUp.m_fX = 0.0f;
    kUp.m_fY = 0.0f;
    kUp.m_fZ = 1.0f;
    SetGlobalVec(&kUp);
    return true;
}
