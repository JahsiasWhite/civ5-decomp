// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Constructor of a drawer that owns its caches, two lists with room for 1024 entries, and a world matrix.
// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// src: GUESS (confidence: low)
extern const char g_szFile_00a16da8[];
// src: GUESS (confidence: low)
class Owner_005c8460
{
public:
    // src: GUESS (confidence: low) [0x005c8460]
    Owner_005c8460();

    // src: GUESS (confidence: low)
    int m_ai00[0xe8 / 4];
};
// src: GUESS (confidence: low)
class Der_004b9d30
{
public:
    // src: GUESS (confidence: low) [0x004b9d30]
    Der_004b9d30();

    // src: GUESS (confidence: low)
    int m_ai000[0x84c / 4];
};
// src: GUESS (confidence: low)
class Object_004c2890
{
public:
    // src: GUESS (confidence: low) [0x004c2890]
    Object_004c2890();

    // src: GUESS (confidence: low)
    int m_ai000[0x14c / 4];
};
// src: GUESS (confidence: low)
class Record_005c5490
{
public:
    // src: GUESS (confidence: low) [0x005c5490]
    Record_005c5490();

    // src: GUESS (confidence: low)
    int m_ai00[0xd4 / 4];
};
// src: GUESS (confidence: low)
class Manager_005c9dd0
{
public:
    // src: GUESS (confidence: low) [0x005c9dd0]
    Manager_005c9dd0();

    // src: GUESS (confidence: low)
    int m_ai00000[0x186b8 / 4];
};
// src: GUESS (confidence: low)
template <class T> class FFastVector_005ca6b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FFastVector_005ca6b0(unsigned int uiCount) : m_pData(0), m_uiCurrSize(0),
        m_uiCurrMaxSize(0) { m_pData = Alloc(uiCount); }
    // src: GUESS (confidence: low)
    __forceinline T* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            T* pBlock = (T*)FireMallocAligned(uiCount * sizeof(T), __alignof(T), g_szFile_00a16da8, 85, 0x36, 0);
            m_uiCurrMaxSize = uiCount;
            return pBlock;
        }
        return 0;
    }

    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
template <class T> class FFastAllocator_005ca6b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FFastAllocator_005ca6b0(unsigned int uiCount) : m_uiFirstEmpty(0xfffffff), m_uiSize(0),
        m_kElements(uiCount) {}

    // src: GUESS (confidence: low)
    unsigned int m_uiFirstEmpty;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    FFastVector_005ca6b0<T> m_kElements;
};
// src: GUESS (confidence: low)
template <class T> class FFastList_005ca6b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FFastList_005ca6b0(unsigned int uiCount) : m_kAllocator(uiCount), m_uiSize(0), m_uiFirst(0xfffffff),
        m_uiLast(0xfffffff) {}

    // src: GUESS (confidence: low)
    FFastAllocator_005ca6b0<T> m_kAllocator;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiLast;
};
// src: GUESS (confidence: low)
struct Matrix_005ca6b0
{
    // src: GUESS (confidence: low)
    __forceinline void SetIdentity()
    {
        m[0][1] = m[0][2] = m[0][3] = m[1][0] = m[1][2] = m[1][3] = m[2][0] = m[2][1] = m[2][3] = m[3][0] = m[3][1] = m[3][2] = 0.0f;
        m[0][0] = m[1][1] = m[2][2] = m[3][3] = 1.0f;
    }

    // src: GUESS (confidence: low)
    float m[4][4];
};
// src: GUESS (confidence: low)
struct Batch_005ca6b0
{
    // src: GUESS (confidence: low)
    int m_ai000[0x4b0 / 4];
};
// src: GUESS (confidence: low)
struct Item_005ca6b0
{
    // src: GUESS (confidence: low)
    int m_ai00[4];
};
// src: GUESS (confidence: low)
class Drawer_005ca6b0
{
public:
    // src: GUESS (confidence: low) [0x005ca6b0]
    Drawer_005ca6b0();

    // src: GUESS (confidence: low)
    int m_i00000;
    // src: GUESS (confidence: low)
    Owner_005c8460 m_kCaches;
    // src: GUESS (confidence: low)
    int m_i000ec;
    // src: GUESS (confidence: low)
    int m_i000f0;
    // src: GUESS (confidence: low)
    int m_i000f4;
    // src: GUESS (confidence: low)
    int m_i000f8;
    // src: GUESS (confidence: low)
    Der_004b9d30 m_kStates;
    // src: GUESS (confidence: low)
    int m_i00948;
    // src: GUESS (confidence: low)
    int m_ai0094c[0x80 / 4];
    // src: GUESS (confidence: low)
    Object_004c2890 m_kConstants;
    // src: GUESS (confidence: low)
    FFastList_005ca6b0<Batch_005ca6b0> m_kBatches;
    // src: GUESS (confidence: low)
    FFastList_005ca6b0<Item_005ca6b0> m_kItems;
    // src: GUESS (confidence: low)
    Record_005c5490 m_kRecord;
    // src: GUESS (confidence: low)
    Manager_005c9dd0 m_kManager;
    // src: GUESS (confidence: low)
    Matrix_005ca6b0 m_kWorld;
    // src: GUESS (confidence: low)
    float m_f19324;
    // src: GUESS (confidence: low)
    float m_f19328;
    // src: GUESS (confidence: low)
    float m_f1932c;
    // src: GUESS (confidence: low)
    float m_f19330;
    // src: GUESS (confidence: low)
    bool m_b19334;
    // src: GUESS (confidence: low)
    bool m_b19335;
    // src: GUESS (confidence: low)
    short m_s19336;
};

// src: GUESS (confidence: low)
Drawer_005ca6b0::Drawer_005ca6b0()
    : m_i00000(8), m_i000ec(0), m_i000f0(0), m_i000f4(0), m_i000f8(0), m_i00948(0), m_kBatches(1024), m_kItems(1024),
        m_f19324(0.0f), m_f19328(0.0f),
      m_f1932c(10.1167316f), m_f19330(1.0f), m_b19334(false), m_b19335(true), m_s19336(1)
{
    m_kWorld.SetIdentity();
}
