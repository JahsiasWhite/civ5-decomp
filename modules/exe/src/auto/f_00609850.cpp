// c5d-cflags: -/EHsc -/GL
// Takes a message with the state of the marking on one hex: takes the marking away, changes its kind, or adds it.

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190& operator=(const HexVector_004c0190& o) { x = o.x; y = o.y; z = o.z; return *this; }
    // src: GUESS (confidence: low)
    __forceinline bool operator==(const HexVector_004c0190& o) const { return x == o.x && y == o.y && z == o.z; }

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;

    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_00609850
{
    // src: GUESS (confidence: low)
    __forceinline Coord_00609850(int x, int y) : m_x(x), m_y(y) {}

    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Grid_00609850 : public HexMatrix_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline Coord_00609850 CellAt(const HexVector_004c0190& kHex) const
    {
        HexVector_004c0190 kCell = Transform(kHex);
        return Coord_00609850(kCell.x + (kCell.y >> 1), kCell.y);
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsInside(Coord_00609850 k) const
    {
        return (m_bWrapX || (k.m_x >= 0 && k.m_x < m_iWidth)) && k.m_y >= 0 && k.m_y < m_iHeight;
    }
    // src: GUESS (confidence: low)
    __forceinline bool Contains(const HexVector_004c0190& kHex) const { return IsInside(CellAt(kHex)); }

    int m_ai40[0x15];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct None_00663190
{
    // src: GUESS (confidence: low)
    None_00663190() {}
};
// src: GUESS (confidence: low)
class Lines_00663190
{
public:
    // src: GUESS (confidence: low) [0x00663190]
    void Draw(const unsigned int& uiLine, const None_00663190& kNone);
};
// src: GUESS (confidence: low)
class Meshes_00663320
{
public:
    // src: GUESS (confidence: low) [0x00663320]
    void Release(int* piLine);
};
// src: GUESS (confidence: low) [0x00b208c8]
extern Meshes_00663320 g_kObject_00b208c8;

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    struct FDefaultFastVectorAllocator;  // src: GUESS (confidence: low)

    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_006086a0
{
    bool m_bDeleted;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    HexVector_004c0190 m_kHex;  // src: GUESS (confidence: low)
    unsigned char m_ucState;  // src: GUESS (confidence: low), +0x14
    int m_iKind;              // src: GUESS (confidence: low), +0x18
    unsigned int m_uiLine;              // src: GUESS (confidence: low), +0x1c
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // src: SDK [0x00609300]
    unsigned int Alloc(const T& x);
    // src: GUESS (confidence: low)
    __forceinline unsigned int MaxIndex() const { return m_vec.m_uiCurrSize; }
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int ui) { return m_vec.m_pData[ui]; }
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(unsigned int ui) const { return ui < m_vec.m_uiCurrSize && !m_vec.m_pData[ui].m_bDeleted; }
    // src: GUESS (confidence: low)
    __forceinline void Free(unsigned int ui)
    {
        T* pkItem = &m_vec.m_pData[ui];
        pkItem->m_bDeleted = true;
        if (ui < m_uiFirstEmpty)
        {
            pkItem->m_uiNext = m_uiFirstEmpty;
            m_uiFirstEmpty = ui;
        }
        else
        {
            T* pkHead = &m_vec.m_pData[m_uiFirstEmpty];
            pkItem->m_uiNext = pkHead->m_uiNext;
            pkHead->m_uiNext = ui;
        }
        --m_uiSize;
    }

private:
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    BaseVector<T, bPODType> m_vec;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_00609850
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iOn;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Markings_00609850
{
public:
    // src: GUESS (confidence: low) [0x00609850]
    void OnMessage(const Message_00609850* pkMessage);

private:
    int m_iChanged;  // src: GUESS (confidence: low)
    FFastAllocator<Elem_006086a0, true, 64, 0> m_kMarkings;  // src: GUESS (confidence: low), +0x04
    char m_ac018[0x150];  // src: GUESS (confidence: low)
    Grid_00609850 m_kGrid;  // src: GUESS (confidence: low), +0x168
};

// src: GUESS (confidence: low)
static __forceinline HexVector_004c0190 HexOf(int iX, int iY)
{
    return HexVector_004c0190(iX, iY);
}

void Markings_00609850::OnMessage(const Message_00609850* pkMessage)
{
    if (!m_kGrid.Contains(HexOf(pkMessage->m_sX, pkMessage->m_sY)))
        return;
    const unsigned int uiCount = m_kMarkings.MaxIndex();
    unsigned int uiFound = (unsigned int)-1;
    for (unsigned int ui = 0; ui < uiCount; ++ui)
    {
        if (m_kMarkings.IsValid(ui) && m_kMarkings[ui].m_kHex == HexOf(pkMessage->m_sX, pkMessage->m_sY))
        {
            if (pkMessage->m_iOn == 0)
            {
                ((Lines_00663190&)g_kObject_00b208c8).Draw(m_kMarkings[ui].m_uiLine, None_00663190());
                g_kObject_00b208c8.Release((int*)&m_kMarkings[ui].m_uiLine);
                m_kMarkings.Free(ui);
                return;
            }
            uiFound = ui;
            break;
        }
    }
    if (pkMessage->m_iOn == 0)
        return;
    int iKind = 1;
    if (pkMessage->m_iKind == 1)
        iKind = 0;
    if (uiFound != (unsigned int)-1)
    {
        if (iKind != m_kMarkings[uiFound].m_iKind)
        {
            m_kMarkings[uiFound].m_iKind = iKind;
            m_kMarkings[uiFound].m_ucState = 2;
            m_iChanged = 1;
        }
    }
    else
    {
        Elem_006086a0 kNew;
        kNew.m_uiLine = (unsigned int)-1;
        kNew.m_ucState = 6;
        kNew.m_iKind = iKind;
        kNew.m_kHex = HexVector_004c0190(pkMessage->m_sX, pkMessage->m_sY);
        m_iChanged = 1;
        m_kMarkings.Alloc(kNew);
    }
}
