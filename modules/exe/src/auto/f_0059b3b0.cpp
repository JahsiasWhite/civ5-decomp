// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: __declspec(align(16)) stands in for a member of the loader that needs it; which one isn't known.
// Loads the models of a scene: five of one kind and five of another, each into the scene's own lists, and keeps where
// in the lists each of them is.
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
class Listener_004faa20
{
public:
    virtual void V00();
    // src: GUESS (confidence: low)
    __forceinline Listener_004faa20() : m_iA(0) {}
    int m_iA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ModelListener_004faa20 : public Listener_004faa20
{
public:
    // src: GUESS (confidence: low)
    __forceinline ModelListener_004faa20() : m_iB(0), m_iC(0) {}
    virtual void V00();
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Counted_004faa20
{
public:
    virtual ~Counted_004faa20();
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Counted_0059b3b0Pointer
{
    // src: GUESS (confidence: low)
    __forceinline ~Counted_0059b3b0Pointer()
    {
        if (m_pk != 0)
            m_pk->Release();
    }
    Counted_004faa20* m_pk;  // src: GUESS (confidence: low)
};
// What a scene puts its models together from.
// src: GUESS (confidence: low)
class Record_00850fb0
{
public:
    Record_00850fb0();  // src: GUESS (confidence: low) [0x00850fb0]
    // src: GUESS (confidence: low)
    __forceinline ~Record_00850fb0() { Destroy(); }
    // src: GUESS (confidence: low)
    void Clear();
    // src: GUESS (confidence: low)
    void Destroy();
    char m_ac00[0x80];
};
// src: GUESS (confidence: low)
class Second_00566f00
{
public:
    void Clear();  // src: GUESS (confidence: low) [0x00850ed0]
};
// src: GUESS (confidence: low)
class Object_00851010
{
public:
    void Destroy();  // src: GUESS (confidence: low) [0x00851010]
};
__forceinline void Record_00850fb0::Clear() { ((Second_00566f00*)this)->Clear(); }
__forceinline void Record_00850fb0::Destroy() { ((Object_00851010*)this)->Destroy(); }

// src: GUESS (confidence: low)
class Renderer_00595ea0
{
public:
    void Release();  // src: GUESS (confidence: low) [0x00595ea0]
};
struct Lists_0059b310;
// src: GUESS (confidence: low)
class Drawer_0059b310
{
public:
    // src: GUESS (confidence: low) [0x0059b310]
    bool Begin(Lists_0059b310* pLists, int iContext, int iMode);
};
// src: GUESS (confidence: low)
class Renderer_00599990
{
public:
    Renderer_00599990();   // src: GUESS (confidence: low) [0x00599990]
    ~Renderer_00599990();  // src: GUESS (confidence: low) [0x0059c660]
    char m_ac0000[0x13e0];
};
// A model while it is being built.
// src: GUESS (confidence: low)
class Model_0059b3b0 : public Renderer_00599990
{
public:
    // src: GUESS (confidence: low)
    __forceinline Model_0059b3b0() {}
    // src: GUESS (confidence: low)
    __forceinline ~Model_0059b3b0() { Reset(); }
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        ((Renderer_00595ea0*)this)->Release();
        m_ai1404[8] = 0;
        m_ai1404[9] = 0;
        m_ai1404[5] = 0;
        m_ai1404[12] = 0;
        m_ai1404[6] = 0;
        m_ai1404[10] = 0;
        m_ai1404[11] = 0;
        m_ai1404[2] = 0;
        m_ai1404[0] = 0;
        m_ai1404[1] = 0;
        m_ai1404[3] = 0;
        m_ai1404[4] = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline bool Begin(void* pvRecord, void* pvItems, int iMode)
    {
        return ((Drawer_0059b310*)this)->Begin((Lists_0059b310*)pvRecord, (int)pvItems, iMode);
    }
    Counted_0059b3b0Pointer m_pkFirst;   // src: GUESS (confidence: low)
    Counted_0059b3b0Pointer m_pkSecond;  // src: GUESS (confidence: low)
    int m_ai13e8[7];
    int m_ai1404[13];                    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Renderer_008eb570;
// src: GUESS (confidence: low)
class Owner_00597170
{
public:
    // src: GUESS (confidence: low) [0x00597170]
    void Init(int iId, Renderer_008eb570* pRenderer, int iValue);
};
// src: GUESS (confidence: low)
class Object_005965e0
{
public:
    // src: GUESS (confidence: low) [0x005965e0]
    bool Load(const char* szFile, int iKind, float fScale);
};
// src: GUESS (confidence: low)
class __declspec(align(16)) Loader_0059b3b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Loader_0059b3b0() : m_pkRecord(0), m_iCount(0), m_iMax(64) { m_piItems = m_aiStore; }
    // src: GUESS (confidence: low)
    __forceinline ~Loader_0059b3b0()
    {
        if (m_piItems != m_aiStore)
            FireFreeAligned(m_piItems);
    }
    Record_00850fb0* m_pkRecord;  // src: GUESS (confidence: low)
    Model_0059b3b0 m_kModel;      // src: GUESS (confidence: low)
    int* m_piItems;               // src: GUESS (confidence: low)
    int m_iCount;                 // src: GUESS (confidence: low)
    int m_iMax;                   // src: GUESS (confidence: low)
    int m_aiStore[64];  // src: GUESS (confidence: low)
    bool m_bResized;              // src: GUESS (confidence: low)
};

struct Model_00597800;
// src: GUESS (confidence: low)
struct Range_00597800
{
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_00597800
{
public:
    void LoadModels();  // src: GUESS (confidence: low) [0x0059b3b0]
    // src: GUESS (confidence: low) [0x00597800]
    void Add(const Model_00597800* pkModel, Range_00597800* pkRange);

private:
    char m_ac00[0x28];
    Range_00597800 m_akFirst[5];     // +0x28, src: GUESS (confidence: low)
    Range_00597800 m_akSecond[5];    // +0x50, src: GUESS (confidence: low)
    char m_ac78[0xc8];
    const char* m_aszFirst[5];       // +0x140, src: GUESS (confidence: low)
    const char* m_aszSecond[5];      // +0x154, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0059b3b0]
void Scene_00597800::LoadModels()
{
    Record_00850fb0 kRecord;
    ModelListener_004faa20 kListener;
    for (int i = 0; i < 5; ++i)
    {
        Loader_0059b3b0 kLoader;
        ((Owner_00597170&)kLoader).Init((int)&kRecord, (Renderer_008eb570*)&kListener, 0);
        ((Object_005965e0&)kLoader).Load(m_aszFirst[i], 1, 1.0f);
        kLoader.m_kModel.Begin(kLoader.m_pkRecord, kLoader.m_piItems, 0);
        Add((const Model_00597800*)&kLoader.m_kModel, &m_akFirst[i]);
        kRecord.Clear();
    }
    for (int i = 0; i < 5; ++i)
    {
        Loader_0059b3b0 kLoader;
        ((Owner_00597170&)kLoader).Init((int)&kRecord, (Renderer_008eb570*)&kListener, 0);
        ((Object_005965e0&)kLoader).Load(m_aszSecond[i], 1, 1.0f);
        kLoader.m_kModel.Begin(kLoader.m_pkRecord, kLoader.m_piItems, 0);
        Add((const Model_00597800*)&kLoader.m_kModel, &m_akSecond[i]);
        kRecord.Clear();
    }
}
