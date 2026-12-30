// c5d-cflags: -/EHsc
// Closes a scene of the world: its parts, its loading jobs, its shared targets, all its textures and its handlers.
// c5d-review: __declspec(noalias) on the two destructors stands in for what the original's whole-program build knew:
// that they don't change this object.
// src: GUESS (confidence: low)
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Owner_00514280
{
public:
    // src: GUESS (confidence: low) [0x00514280]
    void Close();

    char m_ac000[0x50c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Task_0044d0f0;
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void DeleteTask(Task_0044d0f0* pTask);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iTexture);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low) [0x00c26868]
extern int g_iSharedTarget_00c26868;
// src: GUESS (confidence: low) [0x00c2686c]
extern int g_iSharedTarget_00c2686c;
// src: GUESS (confidence: low) [0x00c26874]
extern int g_iSharedTarget_00c26874;
// src: GUESS (confidence: low) [0x00c164fc]
extern unsigned int g_uiShadows_00c164fc;
// src: GUESS (confidence: low)
struct Delegate_004d0fd0;
// src: GUESS (confidence: low) [0x004d0fd0]
void Unregister_004d0fd0(const Delegate_004d0fd0& kDelegate);
// src: GUESS (confidence: low)
struct Delegate_0051f5d0;
// src: GUESS (confidence: low) [0x0051f5d0]
void Unregister_0051f5d0(const Delegate_0051f5d0& kDelegate);
// src: GUESS (confidence: low)
struct Delegate_0051f6d0;
// src: GUESS (confidence: low) [0x0051f6d0]
void Unregister_0051f6d0(const Delegate_0051f6d0& kDelegate);
// src: GUESS (confidence: low)
class DrawHelper_00525060
{
public:
    // src: GUESS (confidence: low) [0x00525060]
    void Release();
};
// src: GUESS (confidence: low)
class Panel_006346c0
{
public:
    // src: GUESS (confidence: low) [0x006346c0]
    void Reset();
};
// src: GUESS (confidence: low)
class Poster_0064ee70
{
public:
    // src: GUESS (confidence: low) [0x0064ee70]
    void UnregisterHandler();
};
// src: GUESS (confidence: low)
class Poster_005b7840
{
public:
    // src: GUESS (confidence: low) [0x005b7840]
    void UnregisterHandler();
};
// src: GUESS (confidence: low)
class Table_0053e880
{
public:
    // src: GUESS (confidence: low) [0x0053e880]
    void Unlock();
};
// src: GUESS (confidence: low)
class Part_004c2b70
{
public:
    // src: GUESS (confidence: low) [0x00468f80]
    __declspec(noalias) ~Part_004c2b70();
  
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
class TextureRef_004d99f0
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    __declspec(noalias) ~TextureRef_004d99f0();
  
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
class Scene_005208d0 : public Owner_00514280
{
public:
    // src: GUESS (confidence: low) [0x005208d0]
    void Close();

    char m_ac50c[0x271cc];  // src: GUESS (confidence: low)
    char m_ac276d8[0x54];  // src: GUESS (confidence: low)
    char m_ac2772c[0xec];  // src: GUESS (confidence: low)
    char m_ac27818[0x2b1a4];  // src: GUESS (confidence: low)
    char m_ac529bc[0x10020];  // src: GUESS (confidence: low)
    TextureRef_004d99f0* m_pTexture;  // src: GUESS (confidence: low)
    char m_ac629e0[0x14];  // src: GUESS (confidence: low)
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
    Task_0044d0f0* m_pTask1;  // src: GUESS (confidence: low)
    Task_0044d0f0* m_pTask3;  // src: GUESS (confidence: low)
    Task_0044d0f0* m_pTask2;  // src: GUESS (confidence: low)
    Part_004c2b70* m_pJobs;  // src: GUESS (confidence: low)
};
// The same object, seen as the receiver of the messages.
// src: GUESS (confidence: low)
class Terrain_0051d860
{
public:
    // src: GUESS (confidence: low) [0x0051bce0]
    void OnMessage_0051bce0(const void* pvMessage);
    // src: GUESS (confidence: low) [0x0051abe0]
    void OnMessage_0051abe0(const void* pvMessage);
    // src: GUESS (confidence: low) [0x0051abf0]
    void OnMessage_0051abf0(const void* pvMessage);
};
// src: GUESS (confidence: low)
struct Method_005208d0
{
    // src: GUESS (confidence: low)
    __forceinline Method_005208d0(void (Terrain_0051d860::*pfn)(const void*)) : m_pfn(pfn) {}
    void (Terrain_0051d860::*m_pfn)(const void*);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_005208d0
{
    // src: GUESS (confidence: low)
    __forceinline Pair_005208d0(Scene_005208d0* pk, const Method_005208d0& k) : m_pkObject(pk), m_k(k) {}
    Scene_005208d0* m_pkObject;  // src: GUESS (confidence: low)
    Method_005208d0 m_k;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handler_005208d0
{
    // src: GUESS (confidence: low)
    __forceinline Handler_005208d0(const Pair_005208d0& k) : m_kPair(k) {}
    int m_i00;  // src: GUESS (confidence: low)
    Pair_005208d0 m_kPair;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Direct_005208d0
{
    // src: GUESS (confidence: low)
    __forceinline Direct_005208d0(Scene_005208d0* pk, void (Terrain_0051d860::*pfn)(const void*)) { m_pfn = pfn; m_pkObject = pk; }
    int m_i00;  // src: GUESS (confidence: low)
    Scene_005208d0* m_pkObject;  // src: GUESS (confidence: low)
    void (Terrain_0051d860::*m_pfn)(const void*);  // src: GUESS (confidence: low)
};
void Scene_005208d0::Close()
{
    reinterpret_cast<DrawHelper_00525060*>(m_ac2772c)->Release();
    Owner_00514280::Close();
    reinterpret_cast<Panel_006346c0*>(m_ac50c)->Reset();
    reinterpret_cast<Poster_0064ee70*>(m_ac276d8)->UnregisterHandler();
    reinterpret_cast<Poster_005b7840*>(m_ac27818)->UnregisterHandler();
    g_pkTextures_0044d0f0->DeleteTask(m_pTask1);
    g_pkTextures_0044d0f0->DeleteTask(m_pTask2);
    g_pkTextures_0044d0f0->DeleteTask(m_pTask3);
    g_kCache_03fcf180.Release(g_iSharedTarget_00c26868);
    g_kCache_03fcf180.Release(g_iSharedTarget_00c2686c);
    g_kCache_03fcf180.Release(g_iSharedTarget_00c26874);
    for (unsigned int ui = 0; ui < m_uiTextures; ui = ui + 1)
        g_kCache_03fcf180.Release(m_aiTextures[ui]);
    for (unsigned int ui = 0; ui < m_uiDetails; ++ui)
        g_kCache_03fcf180.Release(m_aiDetails[ui]);
    for (unsigned int ui = 0; ui < m_uiNormals; ui++)
        g_kCache_03fcf180.Release(m_aiNormals[ui]);
    for (unsigned int ui = 0; ui < m_uiMasks; ui++)
        g_kCache_03fcf180.Release(m_aiMasks[ui]);
    if (g_uiShadows_00c164fc != 0)
    {
        for (unsigned int ui = 0; ui < m_uiShadows; ui = ui + 1)
            g_kCache_03fcf180.Release(m_aiShadows[ui]);
    }
    delete m_pJobs;
    m_pJobs = 0;
    Unregister_004d0fd0(reinterpret_cast<const Delegate_004d0fd0&>((const Direct_005208d0&)Direct_005208d0(this,
            &Terrain_0051d860::OnMessage_0051bce0)));
    Unregister_0051f5d0(reinterpret_cast<const Delegate_0051f5d0&>((const Handler_005208d0&)Handler_005208d0(Pair_005208d0(this, &Terrain_0051d860::OnMessage_0051abe0))));
    Unregister_0051f6d0(reinterpret_cast<const Delegate_0051f6d0&>((const Handler_005208d0&)Handler_005208d0(Pair_005208d0(this, &Terrain_0051d860::OnMessage_0051abf0))));
    delete m_pTexture;
    m_pTexture = 0;
    reinterpret_cast<Table_0053e880*>(m_ac529bc)->Unlock();
}
