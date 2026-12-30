// Splits a list of items at a place on one axis: each goes to the left or the right list, and an item that lies
// on both sides is cut in two, with the right half in a new link. Returns the starts of both lists.

// FireWorks' FFastVector, only what this needs.
// src: GUESS (confidence: low)
template <class T, bool bPODType>
class BaseVector
{
public:
    // src: GUESS (confidence: low)
    T& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }

    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};

// src: GUESS (confidence: low)
struct Vec2_00546950
{
    float m_af[2];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Box_00546950
{
    Vec2_00546950 m_kMin;  // src: GUESS (confidence: low)
    Vec2_00546950 m_kMax;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Link_00546950
{
    int m_iItem;             // src: GUESS (confidence: low)
    unsigned int m_uiNext;   // src: GUESS (confidence: low)
    unsigned int m_uiSides;  // src: GUESS (confidence: low)
    Box_00546950 m_kBox;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Pair_00546950
{
    // src: GUESS (confidence: low)
    __forceinline Pair_00546950(unsigned int uiLeft, unsigned int uiRight) : m_uiLeft(uiLeft), m_uiRight(uiRight) {}

    unsigned int m_uiLeft;   // src: GUESS (confidence: low)
    unsigned int m_uiRight;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Tree_00546950
{
public:
    // src: GUESS (confidence: low) [0x00546950]
    Pair_00546950 Split(int iAxis, float fPlace, Link_00546950* pkLink, unsigned int uiCount, Link_00546950* pkFree);

    // src: GUESS (confidence: low)
    __forceinline unsigned int GetIndex(const Link_00546950* pkLink) { return pkLink - &m_kLinks[0]; }

    int m_ai00[9];                                 // src: GUESS (confidence: low)
    BaseVector<Link_00546950, true> m_kLinks;      // +0x24  src: GUESS (confidence: low)
};

Pair_00546950 Tree_00546950::Split(int iAxis, float fPlace, Link_00546950* pkLink, unsigned int uiCount,
                                   Link_00546950* pkFree)
{
    Link_00546950* pkLeft = 0;
    Link_00546950* pkRight = 0;
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        Link_00546950* pkNext = &m_kLinks[pkLink->m_uiNext];
        if (pkLink->m_uiSides & (1 << (iAxis * 3)))
        {
            pkLink->m_uiNext = GetIndex(pkLeft);
            pkLeft = pkLink;
        }
        else if (pkLink->m_uiSides & (1 << (iAxis * 3 + 1)))
        {
            pkLink->m_uiNext = GetIndex(pkRight);
            pkRight = pkLink;
        }
        else
        {
            Link_00546950* pkNew = pkFree;
            pkFree = &m_kLinks[pkFree->m_uiNext];
            pkNew->m_iItem = pkLink->m_iItem;
            pkNew->m_uiSides = 0;
            pkNew->m_kBox.m_kMin = pkLink->m_kBox.m_kMin;
            pkNew->m_kBox.m_kMax = pkLink->m_kBox.m_kMax;
            pkNew->m_kBox.m_kMin.m_af[iAxis] = fPlace;
            pkLink->m_kBox.m_kMax.m_af[iAxis] = fPlace;
            pkLink->m_uiNext = GetIndex(pkLeft);
            pkNew->m_uiNext = GetIndex(pkRight);
            pkLeft = pkLink;
            pkRight = pkNew;
        }
        pkLink = pkNext;
    }
    return Pair_00546950(GetIndex(pkLeft), GetIndex(pkRight));
}
