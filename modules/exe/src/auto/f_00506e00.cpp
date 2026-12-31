// c5d-cflags: -/EHsc -/GL
// Destructor of a view with six shapes, a list of items and some blocks.
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pvBlock);
// src: GUESS (confidence: low)
class First_00503bc0
{
public:
    // src: GUESS (confidence: low) [0x00503bc0]
    ~First_00503bc0();
    int m_ai00[59];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_00506e00
{
    // src: GUESS (confidence: low)
    __forceinline ~Block_00506e00() { FireFreeAligned(m_pvData); }
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector_00506e00
{
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        for (unsigned int i = 0; i < m_uiSize; ++i)
            ;
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Vector_00506e00() { Free((int*)m_pvData, m_uiSize); }
    // src: GUESS (confidence: low)
    static __forceinline void Free(int* piData, unsigned int uiSize)
    {
        for (unsigned int i = 0; i < uiSize; ++i)
            ;
        FireFreeAligned(piData);
    }
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_00506e00
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    ~Item_00506e00();
    int m_ai000[224];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Items_00506e00
{
    // src: GUESS (confidence: low)
    __forceinline ~Items_00506e00() { Free(m_pkData, m_uiSize); }
    // src: GUESS (confidence: low)
    static __forceinline void Free(Item_00506e00* pkData, unsigned int uiSize)
    {
        for (unsigned int i = 0; i < uiSize; ++i)
            pkData[i].~Item_00506e00();
        FireFreeAligned(pkData);
    }
    Item_00506e00* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004ff110
{
public:
    // src: GUESS (confidence: low) [0x004ff110]
    ~Object_004ff110();
    int m_ai0000[7076];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class JobSet_00506e00
{
public:
    // src: GUESS (confidence: low) [0x00468f80]
    ~JobSet_00506e00();
    int m_ai0000[12297];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Shape_00506e00
{
public:
    // src: GUESS (confidence: low) [0x006bd1a0]
    ~Shape_00506e00();
    int m_ai000[93];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00506e00
{
    // src: GUESS (confidence: low)
    __forceinline ~List_00506e00() { Clear(); }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_uiFirstEmpty = 0xfffffff;
        m_kNodes.Clear();
        m_uiSize = 0;
    }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Vector_00506e00 m_kNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_00506e00
{
public:
    // src: GUESS (confidence: low) [0x00506e00]
    ~View_00506e00();
private:
    int m_i00000;  // src: GUESS (confidence: low)
    First_00503bc0 m_kFirst;  // src: GUESS (confidence: low)
    Vector_00506e00 m_kBlockA;  // src: GUESS (confidence: low)
    Block_00506e00 m_kBlockB;  // src: GUESS (confidence: low)
    char m_ac00108[0xaf0];  // src: GUESS (confidence: low)
    Items_00506e00 m_kItems;  // src: GUESS (confidence: low)
    Block_00506e00 m_kBlockC;  // src: GUESS (confidence: low)
    int m_ai00c10[4];  // src: GUESS (confidence: low)
    Object_004ff110 m_kObject;  // src: GUESS (confidence: low)
    JobSet_00506e00 m_kJobs;  // src: GUESS (confidence: low)
    Shape_00506e00 m_kShapeA;  // src: GUESS (confidence: low)
    Shape_00506e00 m_kShapeB;  // src: GUESS (confidence: low)
    Shape_00506e00 m_kShapeC;  // src: GUESS (confidence: low)
    Shape_00506e00 m_kShapeD;  // src: GUESS (confidence: low)
    Shape_00506e00 m_kShapeE;  // src: GUESS (confidence: low)
    Shape_00506e00 m_kShapeF;  // src: GUESS (confidence: low)
    int m_ai1438c[5];  // src: GUESS (confidence: low)
    List_00506e00 m_kList;  // src: GUESS (confidence: low)
};

View_00506e00::~View_00506e00()
{
}
