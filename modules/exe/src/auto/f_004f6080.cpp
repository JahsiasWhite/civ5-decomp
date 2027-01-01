// c5d-cflags: -/EHsc -/GL
// Gives the grids of all parts of a view the size of the map.
#include <new>

// src: GUESS (confidence: low)
struct Cell_004f6080
{
    // src: GUESS (confidence: low)
    __forceinline Cell_004f6080() : m_bFirst(false), m_bSecond(false), m_bThird(false), m_bFourth(false),
        m_bFifth(false) {}

    bool m_bFirst;  // src: GUESS (confidence: low)
    bool m_bSecond;  // src: GUESS (confidence: low)
    bool m_bThird;  // src: GUESS (confidence: low)
    bool m_bFourth;  // src: GUESS (confidence: low)
    bool m_bFifth;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Flag_004f6080
{
    // src: GUESS (confidence: low)
    __forceinline Flag_004f6080() : m_b(false) {}

    bool m_b;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline int Max_004f6080(int a, int b) { return a > b ? a : b; }
// src: GUESS (confidence: low)
template <class T> class Vector_004f6080
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Add(unsigned int uiCount, const T& kValue)
    {
        const unsigned int uiEnd = m_uiCurrSize + uiCount;
        if (uiEnd > m_uiCurrMaxSize)
            GrowSize(uiEnd);
        for (unsigned int ui = m_uiCurrSize; ui < uiEnd; ++ui)
            new ((void*)&m_pData[ui]) T(kValue);
        m_uiCurrSize = uiEnd;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiCurrSize; }
    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiFit);

    T* m_pData;                    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;     // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_004f6080
{
    // src: GUESS (confidence: low)
    __forceinline Size_004f6080(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}

    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// A value for every cell of the map.
// src: GUESS (confidence: low)
template <class T> class Grid_004f6080
{
public:
    // src: GUESS (confidence: low)
    __forceinline void SetSize(int iWidth, int iHeight)
    {
        m_kCells.Add(Max_004f6080(0, iWidth * iHeight - m_kCells.m_uiCurrSize), T());
        m_kSize.m_iWidth = iWidth;
        m_kSize.m_iHeight = iHeight;
    }

    char m_ac00[0x94];           // src: GUESS (confidence: low)
    Size_004f6080 m_kSize;      // src: GUESS (confidence: low)
    int m_i9c;                   // src: GUESS (confidence: low)
    Vector_004f6080<T> m_kCells;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> struct List_004f6080
{
    T* m_pData;                    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;     // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct First_004f6080
{
    char m_ac00[0xc];                 // src: GUESS (confidence: low)
    bool m_bShown;                    // src: GUESS (confidence: low)
    char m_ac0d[0xf];                 // src: GUESS (confidence: low)
    Grid_004f6080<Cell_004f6080> m_kGrid;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Second_004f6080
{
    char m_ac00[0xc];                 // src: GUESS (confidence: low)
    bool m_bShown;                    // src: GUESS (confidence: low)
    char m_ac0d[0x93];                // src: GUESS (confidence: low)
    Grid_004f6080<Flag_004f6080> m_kGrid;  // src: GUESS (confidence: low)
    int m_ai14c[4];                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Third_004f6080
{
    char m_ac00[0xc];                 // src: GUESS (confidence: low)
    bool m_bShown;                    // src: GUESS (confidence: low)
    char m_ac0d[0x41b];               // src: GUESS (confidence: low)
    Grid_004f6080<Flag_004f6080> m_kGrid;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_005ccc70;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_005ccc70;
// src: GUESS (confidence: low)
class Fourth_004fbcd0
{
public:
    // src: GUESS (confidence: low) [0x004f6080]
    void Clear();

    char m_ac00[8];              // src: GUESS (confidence: low)
    bool m_bReady;               // src: GUESS (confidence: low)
    List_004f6080<First_004f6080> m_kFirst;    // src: GUESS (confidence: low)
    List_004f6080<Second_004f6080> m_kSecond;  // src: GUESS (confidence: low)
    List_004f6080<Third_004f6080*> m_kThird;   // src: GUESS (confidence: low)
};

void Fourth_004fbcd0::Clear()
{
    const Size_004f6080 kSize(g_iMapWidth_005ccc70, g_iMapHeight_005ccc70);
    const unsigned int uiFirst = m_kFirst.m_uiCurrSize;
    for (unsigned int i = 0; i < uiFirst; ++i)
        m_kFirst.m_pData[i].m_kGrid.SetSize(kSize.m_iWidth, kSize.m_iHeight);
    const unsigned int uiSecond = m_kSecond.m_uiCurrSize;
    for (unsigned int i = 0; i < uiSecond; ++i)
        m_kSecond.m_pData[i].m_kGrid.SetSize(kSize.m_iWidth, kSize.m_iHeight);
    const unsigned int uiThird = m_kThird.m_uiCurrSize;
    for (unsigned int i = 0; i < uiThird; ++i)
        m_kThird.m_pData[i]->m_kGrid.SetSize(kSize.m_iWidth, kSize.m_iHeight);
    m_bReady = true;
}
