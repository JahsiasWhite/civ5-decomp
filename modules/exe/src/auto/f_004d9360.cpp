// c5d-cflags: -/EHsc -/GL +/GS-
// Room for the buildings of the cities on the map.
// src: GUESS (confidence: low) [0x0045ddf0]
void* __cdecl AllocAligned_004d9360(unsigned int uiSize, unsigned int uiAlign, const char* szFile, int iLine, int iPool, unsigned int uiZero);
// src: GUESS (confidence: low) [0x00a16da8]
extern const char g_szFile_00a16da8[];
// src: GUESS (confidence: low)
class Buildings_004d8c70
{
public:
    // src: GUESS (confidence: low) [0x004d8c70]
    Buildings_004d8c70();
    // src: GUESS (confidence: low)
    char m_ac0000[0x4ac];
};
// src: GUESS (confidence: low)
template <class T, int iPool>
// src: GUESS (confidence: low)
class Vector_004d9360
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Vector_004d9360(unsigned int uiCapacity) : m_pkData(0), m_uiSize(0), m_uiCapacity(0) { Reserve(uiCapacity); }
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiCapacity)
    {
        m_pkData = (T*)AllocAligned_004d9360(uiCapacity * sizeof(T), 4, g_szFile_00a16da8, 0x55, iPool, 0);
        m_uiCapacity = uiCapacity;
    }
    // src: GUESS (confidence: low)
    T* m_pkData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
};
// src: GUESS (confidence: low)
struct Item_004d9360
{
    // src: GUESS (confidence: low)
    int m_ai00[0x19];
};

// An index that starts at a given value.
// src: GUESS (confidence: low)
struct Index_004d9360
{
    // src: GUESS (confidence: low)
    __forceinline Index_004d9360(int iIndex) : m_iIndex(iIndex) {}

    int m_iIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cities_004d9360 : public Buildings_004d8c70
{
public:
    // src: GUESS (confidence: low) [0x004d9360]
    Cities_004d9360();
    // src: GUESS (confidence: low)
    int m_i4ac;
    // src: GUESS (confidence: low)
    int m_i4b0;
    // src: GUESS (confidence: low)
    int m_i4b4;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;
    // src: GUESS (confidence: low)
    unsigned int m_uiFlag : 1;
    // src: GUESS (confidence: low)
    int m_i4bc;
    // src: GUESS (confidence: low)
    Vector_004d9360<Item_004d9360, 0x37> m_kItems;
    // src: GUESS (confidence: low)
    int m_ai4cc[3];
    // src: GUESS (confidence: low)
    Index_004d9360 m_kSelected;
    // src: GUESS (confidence: low)
    char m_cLevel;
};

// src: GUESS (confidence: low)
Cities_004d9360::Cities_004d9360()
    : m_i4ac(0), m_i4b0(0), m_i4b4(0), m_uiCount(0), m_i4bc(0), m_kItems(0x80), m_kSelected(-1), m_cLevel(3)
{
}
