// c5d-cflags: -/GL -/EHsc
// Starts a tile fading in or out when it should change; turns the fade round when the tile goes back
// before it is done.
// c5d-review: noalias on the map's operator[]: without it the byte with the flags is written back one instruction too
// early; the tile found is never the list or its values.
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};

// FFastAllocator.h: hands out slots of a vector, reusing freed ones (Alloc is out of line).
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // src: SDK
    unsigned int Alloc(const T& x);

    int m_i00;  // src: GUESS (confidence: low)
    // src: SDK
    int m_i04;
    // src: SDK
    T* m_pData;
    // src: SDK
    int m_ai0c[2];
};

// The 8-byte value the list holds.
// src: GUESS (confidence: low)
struct Value_005d1070
{
    // src: GUESS (confidence: low)
    Value_005d1070(unsigned int uiTile, float fTime) : m_uiTile(uiTile), m_fTime(fTime) {}
    // src: GUESS (confidence: low)
    unsigned int m_uiTile;
    // src: GUESS (confidence: low)
    float m_fTime;
};

// A list node: next index, previous index with the valid flag, value.
// src: GUESS (confidence: low)
struct Elem_005cd530
{
    // A node for a value; the links are set when it is put in the list.
    // src: GUESS (confidence: low)
    explicit Elem_005cd530(const Value_005d1070& kValue) : m_kValue(kValue) {}

    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrev;
    // src: GUESS (confidence: low)
    Value_005d1070 m_kValue;
};

// FFastList.h's FFastList::push_back and FCustomList_Core's push_back in one class.
// src: SDK
template <class T, class NODE, class T_ALLOCATOR>
class FCustomList
{
public:
    // src: SDK
    static const unsigned int ANCHOR_NODE_INDEX = 0x0fffffff;

    unsigned int push_back(const T& x); // src: SDK [0x005d1070]
    // A position in the list; the one after the last is the anchor.
    // src: SDK
    struct iterator
    {
        // src: SDK
        iterator(FCustomList* pList, unsigned int uiPos) : m_pList(pList), m_uiPos(uiPos) {}
        // src: SDK
        T& operator*() const { return m_pList->m_kAllocator.m_pData[m_uiPos].m_kValue; }
        // src: SDK
        bool operator!=(const iterator& o) const { return m_uiPos != o.m_uiPos; }
        // src: SDK
        iterator& operator++()
        {
            m_uiPos = (m_uiPos == ANCHOR_NODE_INDEX) ? m_pList->m_uiFirst
                                                     : m_pList->m_kAllocator.m_pData[m_uiPos].m_uiNext;
            return *this;
        }
        // src: SDK
        FCustomList* m_pList;
        // src: SDK
        unsigned int m_uiPos;
    };
    // src: SDK
    iterator begin() { return iterator(this, m_uiFirst); }
    // src: SDK
    iterator end() { return iterator(this, ANCHOR_NODE_INDEX); }
    // src: SDK
    T_ALLOCATOR m_kAllocator;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    unsigned int m_uiFirst;
    // src: SDK
    unsigned int m_uiLast;
};

// A tile's fade state.
// src: GUESS (confidence: low)
struct Value_005d3270
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    float m_fDamage;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    bool m_b0 : 1;
    // src: GUESS (confidence: low)
    bool m_b1 : 1;
    // src: GUESS (confidence: low)
    bool m_bShown : 1;
    // src: GUESS (confidence: low)
    bool m_bFading : 1;
    // src: GUESS (confidence: low)
    bool m_b4 : 1;
    // src: GUESS (confidence: low)
    bool m_b5 : 3;
    // src: GUESS (confidence: low)
    bool m_b8 : 1;
};

// src: GUESS (confidence: low)
class Map_005d3270
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    __declspec(noalias) Value_005d3270& operator[](const int& key);
    // src: GUESS (confidence: low)
    char m_ac00[0x58];
};

// src: GUESS (confidence: low)
class PlotTable_005d3890
{
public:
    // src: GUESS (confidence: low) [0x005d3950]
    void Update_005d3950(int iTile);
    // src: GUESS (confidence: low)
    typedef FCustomList<Value_005d1070, Elem_005cd530, FFastAllocator<Elem_005cd530, false, 0x15, 0x0> > FadeList;
    // src: GUESS (confidence: low)
    char m_ac00[0xc4004c];
    // src: GUESS (confidence: low)
    Map_005d3270 m_kTiles;
    // src: GUESS (confidence: low)
    FadeList m_kFades;
};

void PlotTable_005d3890::Update_005d3950(int iTile)
{
    const unsigned int uiTile = iTile;
    Value_005d3270& kTile = m_kTiles[uiTile];
    bool bShow = !kTile.m_b8 && !kTile.m_b4 && kTile.m_b0;
    if (kTile.m_bShown != bShow)
    {
        if (!kTile.m_bFading)
        {
            kTile.m_bFading = true;
            m_kFades.push_back(Value_005d1070(uiTile, 0.0f));
        }
    }
    else if (kTile.m_bFading)
    {
        for (FadeList::iterator i = m_kFades.begin(); i != m_kFades.end(); ++i)
        {
            if (!((*i).m_uiTile == uiTile))
                continue;
            kTile.m_bShown = !kTile.m_bShown;
            Value_005d1070& kFade = *i;
            kFade.m_fTime = 1.0f - kFade.m_fTime;
            return;
        }
    }
}
