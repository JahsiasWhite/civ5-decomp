// c5d-cflags: -/GL
// Empties the layers of every highlight, for all kinds or for one kind only.

// src: GUESS (confidence: low)
struct Coord_004f35d0
{
    // src: GUESS (confidence: low)
    Coord_004f35d0() : m_iX(0), m_iY(0) {}
    // src: GUESS (confidence: low)
    Coord_004f35d0(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <class T> struct List_004f35d0
{
    // src: GUESS (confidence: low)
    T& operator[](unsigned int i) const { return m_pk[i]; }
    // src: GUESS (confidence: low)
    unsigned int size() const { return m_uiSize; }
    T* m_pk;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Value_004f35d0
{
    // src: GUESS (confidence: low)
    Value_004f35d0() : m_uc0(0), m_uc1(0), m_uc2(0), m_uc3(0), m_uc4(0) {}
    unsigned char m_uc0;  // src: GUESS (confidence: low)
    unsigned char m_uc1;  // src: GUESS (confidence: low)
    unsigned char m_uc2;  // src: GUESS (confidence: low)
    unsigned char m_uc3;  // src: GUESS (confidence: low)
    unsigned char m_uc4;  // src: GUESS (confidence: low)
};

// A map-shaped layer; X wraps around when the map does.
// src: GUESS (confidence: low)
template <class T> struct Layer_004f35d0
{
    // src: GUESS (confidence: low)
    Coord_004f35d0 GetSize() const { return Coord_004f35d0(m_iWidth, m_iHeight); }
    // src: GUESS (confidence: low)
    Coord_004f35d0 Wrap(Coord_004f35d0 k) const
    {
        if (m_bWrapX)
        {
            while (k.m_iX < 0)
                k.m_iX += m_iWidth;
            k.m_iX %= m_iWidth;
        }
        return k;
    }
    // src: GUESS (confidence: low)
    T& At(Coord_004f35d0 k) const
    {
        k = Wrap(k);
        return m_pValues[m_iHeight * k.m_iX + k.m_iY];
    }
    int m_ai00[37];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
    T* m_pValues;  // src: GUESS (confidence: low)
    int m_iA4;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Area_004f35d0
{
    int m_iKind;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
    int m_ai10[3];  // src: GUESS (confidence: low)
    Layer_004f35d0<Value_004f35d0> m_kLayer;  // src: GUESS (confidence: low)
    int m_iC4;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Line_004f35d0
{
    int m_iKind;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
    int m_ai10[36];  // src: GUESS (confidence: low)
    Layer_004f35d0<unsigned char> m_kLayer;  // src: GUESS (confidence: low)
    int m_ai148[5];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Part_004f35d0
{
    int m_ai00[22];  // src: GUESS (confidence: low)
    bool m_bUsed;  // src: GUESS (confidence: low)
    int m_ai5C[5];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Style_004f35d0
{
    int m_iKind;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
    int m_ai10[38];  // src: GUESS (confidence: low)
    Part_004f35d0 m_akParts[8];  // src: GUESS (confidence: low)
    Layer_004f35d0<unsigned char> m_kLayer;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Item_004f35d0
{
    bool m_bUsed;  // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct First_004f35d0
{
    int m_iKind;  // src: GUESS (confidence: low)
    int m_ai04[4];  // src: GUESS (confidence: low)
    List_004f35d0<Item_004f35d0> m_kItems;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Second_004f35d0
{
    int m_iKind;  // src: GUESS (confidence: low)
    int m_ai04[8];  // src: GUESS (confidence: low)
    List_004f35d0<Item_004f35d0> m_kItems;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Table_004f20d0
{
public:
    // src: GUESS (confidence: low)
    int Find(int iKey);
};

// src: GUESS (confidence: low)
class Holder_004f20d0
{
public:
    // src: GUESS (confidence: low)
    Table_004f20d0* GetTable();
};

// src: GUESS (confidence: low)
class Source_004f20d0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Unused2();
    // src: GUESS (confidence: low)
    virtual void Unused3();
    // src: GUESS (confidence: low)
    virtual void Unused4();
    // src: GUESS (confidence: low)
    virtual void Unused5();
    // src: GUESS (confidence: low)
    virtual void Unused6();
    // src: GUESS (confidence: low)
    virtual void Unused7();
    // src: GUESS (confidence: low)
    virtual void Unused8();
    // src: GUESS (confidence: low)
    virtual void Unused9();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused19();
    // src: GUESS (confidence: low)
    virtual void Unused20();
    // src: GUESS (confidence: low)
    virtual Holder_004f20d0* GetHolder();
};

// src: GUESS (confidence: low)
extern Source_004f20d0* g_pkSource_004f20d0;

// src: GUESS (confidence: low)
class HighlightSystem_004f50a0
{
public:
    // src: GUESS (confidence: low)
    void ClearAll_004f35d0(int iUnused);
    // src: GUESS (confidence: low)
    void ClearKind_004f98a0(int iKey);
    int m_ai00[3];  // src: GUESS (confidence: low)
    List_004f35d0<Area_004f35d0> m_kAreas;  // src: GUESS (confidence: low)
    List_004f35d0<Line_004f35d0> m_kLines;  // src: GUESS (confidence: low)
    List_004f35d0<Style_004f35d0*> m_kStyles;  // src: GUESS (confidence: low)
    List_004f35d0<First_004f35d0*> m_kFirst;  // src: GUESS (confidence: low)
    List_004f35d0<Second_004f35d0*> m_kSecond;  // src: GUESS (confidence: low)
};

void HighlightSystem_004f50a0::ClearAll_004f35d0(int)
{
    const unsigned int uiAreas = m_kAreas.size();
    for (unsigned int i = 0; i < uiAreas; ++i)
    {
        Area_004f35d0* p = &m_kAreas[i];
        const Coord_004f35d0 kSize = p->m_kLayer.GetSize();
        Coord_004f35d0 k;
        for (k.m_iX = 0; k.m_iX < kSize.m_iX; ++k.m_iX)
        {
            for (k.m_iY = 0; k.m_iY < kSize.m_iY; ++k.m_iY)
            {
                p->m_kLayer.At(k) = Value_004f35d0();
                p->m_bReady = false;
            }
        }
    }
    const unsigned int uiLines = m_kLines.size();
    for (unsigned int i = 0; i < uiLines; ++i)
    {
        Line_004f35d0* p = &m_kLines[i];
        const Coord_004f35d0 kSize = p->m_kLayer.GetSize();
        Coord_004f35d0 k;
        for (k.m_iX = 0; k.m_iX < kSize.m_iX; ++k.m_iX)
        {
            for (k.m_iY = 0; k.m_iY < kSize.m_iY; ++k.m_iY)
            {
                p->m_kLayer.At(k) = 0;
                p->m_bReady = false;
            }
        }
    }
    const unsigned int uiStyles = m_kStyles.size();
    for (unsigned int i = 0; i < uiStyles; ++i)
    {
        Style_004f35d0* p = m_kStyles[i];
        const Coord_004f35d0 kSize = p->m_kLayer.GetSize();
        Coord_004f35d0 k;
        for (k.m_iX = 0; k.m_iX < kSize.m_iX; ++k.m_iX)
        {
            for (k.m_iY = 0; k.m_iY < kSize.m_iY; ++k.m_iY)
            {
                p->m_kLayer.At(k) = 0;
                p->m_bReady = false;
            }
        }
        for (int j = 0; j < 8; ++j)
            p->m_akParts[j].m_bUsed = false;
    }
    const unsigned int uiFirst = m_kFirst.size();
    for (unsigned int i = 0; i < uiFirst; ++i)
    {
        First_004f35d0* p = m_kFirst[i];
        const unsigned int uiItems = p->m_kItems.size();
        for (unsigned int j = 0; j < uiItems; ++j)
            p->m_kItems[j].m_bUsed = false;
    }
    const unsigned int uiSecond = m_kSecond.size();
    for (unsigned int i = 0; i < uiSecond; ++i)
    {
        Second_004f35d0* p = m_kSecond[i];
        const unsigned int uiItems = p->m_kItems.size();
        for (unsigned int j = 0; j < uiItems; ++j)
            p->m_kItems[j].m_bUsed = false;
    }
}

void HighlightSystem_004f50a0::ClearKind_004f98a0(int iKey)
{
    const int iKind = g_pkSource_004f20d0->GetHolder()->GetTable()->Find(iKey);
    const unsigned int uiAreas = m_kAreas.size();
    for (unsigned int i = 0; i < uiAreas; ++i)
    {
        Area_004f35d0* p = &m_kAreas[i];
        if (p->m_iKind != iKind)
            continue;
        const Coord_004f35d0 kSize = p->m_kLayer.GetSize();
        Coord_004f35d0 k;
        for (k.m_iX = 0; k.m_iX < kSize.m_iX; ++k.m_iX)
        {
            for (k.m_iY = 0; k.m_iY < kSize.m_iY; ++k.m_iY)
            {
                p->m_kLayer.At(k) = Value_004f35d0();
                p->m_bReady = false;
            }
        }
    }
    const unsigned int uiLines = m_kLines.size();
    for (unsigned int i = 0; i < uiLines; ++i)
    {
        Line_004f35d0* p = &m_kLines[i];
        if (p->m_iKind != iKind)
            continue;
        const Coord_004f35d0 kSize = p->m_kLayer.GetSize();
        Coord_004f35d0 k;
        for (k.m_iX = 0; k.m_iX < kSize.m_iX; ++k.m_iX)
        {
            for (k.m_iY = 0; k.m_iY < kSize.m_iY; ++k.m_iY)
            {
                p->m_kLayer.At(k) = 0;
                p->m_bReady = false;
            }
        }
    }
    const unsigned int uiStyles = m_kStyles.size();
    for (unsigned int i = 0; i < uiStyles; ++i)
    {
        Style_004f35d0* p = m_kStyles[i];
        if (p->m_iKind != iKind)
            continue;
        const Coord_004f35d0 kSize = p->m_kLayer.GetSize();
        Coord_004f35d0 k;
        for (k.m_iX = 0; k.m_iX < kSize.m_iX; ++k.m_iX)
        {
            for (k.m_iY = 0; k.m_iY < kSize.m_iY; ++k.m_iY)
            {
                p->m_kLayer.At(k) = 0;
                p->m_bReady = false;
            }
        }
        for (int j = 0; j < 8; ++j)
            p->m_akParts[j].m_bUsed = false;
    }
    const unsigned int uiFirst = m_kFirst.size();
    for (unsigned int i = 0; i < uiFirst; ++i)
    {
        First_004f35d0* p = m_kFirst[i];
        if (p->m_iKind != iKind)
            continue;
        const unsigned int uiItems = p->m_kItems.size();
        for (unsigned int j = 0; j < uiItems; ++j)
            p->m_kItems[j].m_bUsed = false;
    }
    const unsigned int uiSecond = m_kSecond.size();
    for (unsigned int i = 0; i < uiSecond; ++i)
    {
        Second_004f35d0* p = m_kSecond[i];
        if (p->m_iKind != iKind)
            continue;
        const unsigned int uiItems = p->m_kItems.size();
        for (unsigned int j = 0; j < uiItems; ++j)
            p->m_kItems[j].m_bUsed = false;
    }
}
