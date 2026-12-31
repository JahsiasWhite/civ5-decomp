// c5d-cflags: -/EHsc
// The memory pools of the user interface: one global object for each type, with the functions that free their lists
// when the program ends.

// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// The list of the free blocks.
// src: GUESS (confidence: low)
struct FreeList_0092a960
{
    // src: GUESS (confidence: low)
    __forceinline FreeList_0092a960() : m_ppBlocks(0), m_uiSize(0), m_uiCapacity(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~FreeList_0092a960() { FireFreeAligned(m_ppBlocks); }

    void** m_ppBlocks;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};

// What every pool can tell about itself.
// src: GUESS (confidence: low)
class Pool_0092a960
{
public:
    // src: GUESS (confidence: low)
    virtual ~Pool_0092a960() {}
    // src: GUESS (confidence: low)
    virtual int GetInUse() const = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int GetFreeCount() const = 0;
    // src: GUESS (confidence: low)
    virtual int GetAllocated() const = 0;
    // src: GUESS (confidence: low)
    virtual const char* GetName() const = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int GetObjectSize() const = 0;
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
};

// The pool for the objects of type T.
// src: GUESS (confidence: low)
template <class T>
class ObjectPool_0092a960 : public Pool_0092a960
{
public:
    // src: GUESS (confidence: low)
    ObjectPool_0092a960(const char* szName) : m_iAllocated(0), m_iInUse(0), m_szName(szName) {}
    // src: GUESS (confidence: low)
    virtual int GetInUse() const;
    // src: GUESS (confidence: low)
    virtual unsigned int GetFreeCount() const;
    // src: GUESS (confidence: low)
    virtual int GetAllocated() const;
    // src: GUESS (confidence: low)
    virtual const char* GetName() const;
    // src: GUESS (confidence: low)
    virtual unsigned int GetObjectSize() const;

private:
    FreeList_0092a960 m_kFree;  // +0x04, src: GUESS (confidence: low)
    int m_iAllocated;           // +0x10, src: GUESS (confidence: low)
    int m_iInUse;               // +0x14, src: GUESS (confidence: low)
    const char* m_szName;       // +0x18, src: GUESS (confidence: low)
};

// Defines the pool of one type at the address AtPool.
#define OBJECT_POOL(Type, AtPool) \
    class Type##_##AtPool; \
    ObjectPool_0092a960<Type##_##AtPool> g_k##Type##Pool_##AtPool(#Type)

// The type names: src: EXE
OBJECT_POOL(LuaContext, 00b2197c);
OBJECT_POOL(UITextureInfo, 00b21c54);
OBJECT_POOL(UIString32, 00b21c70);
OBJECT_POOL(UIString64, 00b21c8c);
OBJECT_POOL(UIString128, 00b21ca8);
OBJECT_POOL(UIString256, 00b21cc4);
OBJECT_POOL(UIString512, 00b21ce0);
OBJECT_POOL(UIString1024, 00b21cfc);
OBJECT_POOL(UIString2048, 00b21d18);
OBJECT_POOL(UIString4096, 00b21d34);
OBJECT_POOL(UIString8192, 00b21d50);
OBJECT_POOL(UIString16384, 00b21d6c);
OBJECT_POOL(AlphaAnim, 00b221f4);
OBJECT_POOL(SlideAnim, 00b22210);
OBJECT_POOL(FlipAnim, 00b2222c);
OBJECT_POOL(ScrollAnim, 00b22248);
OBJECT_POOL(BarControl, 00b223dc);
OBJECT_POOL(ButtonControl, 00b2254c);
OBJECT_POOL(CheckBoxControl, 00b22814);
OBJECT_POOL(ColorBoxButtonControl, 00b22844);
OBJECT_POOL(ColorBoxControl, 00b229ac);
OBJECT_POOL(ControlBase, 00b22b1c);
OBJECT_POOL(ControlChildList, 00b22b38);
OBJECT_POOL(EditBoxControl, 00b22cb4);
OBJECT_POOL(GridButtonControl, 00b22e2c);
OBJECT_POOL(GridControl, 00b22f9c);
OBJECT_POOL(ImageControl, 00b2310c);
OBJECT_POOL(LineControl, 00b2327c);
OBJECT_POOL(MeterControl, 00b233ec);
OBJECT_POOL(PullDownControl, 00b2355c);
OBJECT_POOL(RadioButtonControl, 00b236d4);
OBJECT_POOL(ReplayMapControl, 00b23844);
OBJECT_POOL(ScrollPanelControl, 00b239b4);
OBJECT_POOL(SliderControl, 00b23b24);
OBJECT_POOL(StackControl, 00b23cb4);
OBJECT_POOL(TextButtonControl, 00b23e24);
OBJECT_POOL(TextControl, 00b23f94);
OBJECT_POOL(TextureBarControl, 00b24104);
OBJECT_POOL(UIQuad, 00b24274);
OBJECT_POOL(WorldAnchorControl, 00b243dc);
