// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Draws a closed outline: collects its points from the list of chunks, closes the loop and draws the line and the piece
// where the ends meet.
#include <algorithm>
#include <malloc.h>

// src: GUESS (confidence: low)
enum { INVALID_POSITION_005fddf0 = 0x0fffffff };

// src: GUESS (confidence: low)
struct Point_006075c0
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Node_005fddf0
{
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;  // src: GUESS (confidence: low)
    unsigned int m_bUsed : 1;  // src: GUESS (confidence: low)
    Point_006075c0 m_akPoints[30];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Pool_005fddf0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Node_005fddf0* m_pkNodes;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Owner_005fddf0;

// src: GUESS (confidence: low)
struct Iterator_005fddf0
{
    // src: GUESS (confidence: low) [0x005fddf0]
    Iterator_005fddf0(unsigned int uiPosition, Owner_005fddf0* pkOwner);
    // src: GUESS (confidence: low)
    __forceinline Iterator_005fddf0() {}
    // src: GUESS (confidence: low)
    __forceinline Iterator_005fddf0(Owner_005fddf0* pkOwner)
        : m_pkOwner(pkOwner), m_uiCount(0), m_uiNode(INVALID_POSITION_005fddf0), m_uiSlot(0) {}
    // src: GUESS (confidence: low)
    __forceinline bool IsEnd() const { return m_uiNode == INVALID_POSITION_005fddf0 && m_uiSlot == 0; }
    // src: GUESS (confidence: low)
    __forceinline Point_006075c0& operator*() const;
    // src: GUESS (confidence: low)
    __forceinline void operator++();

    Owner_005fddf0* m_pkOwner;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiNode;  // src: GUESS (confidence: low)
    unsigned int m_uiSlot;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Owner_005fddf0
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_005fddf0 Begin()
    {
        Iterator_005fddf0 kIt;
        if (m_uiFirst == INVALID_POSITION_005fddf0)
        {
            kIt.m_uiSlot = 0;
            kIt.m_uiNode = INVALID_POSITION_005fddf0;
            kIt.m_pkOwner = this;
            kIt.m_uiCount = 0;
        }
        else
        {
            Iterator_005fddf0 kFirst(m_uiFirst << 8, this);
            kIt.m_pkOwner = kFirst.m_pkOwner;
            kIt.m_uiNode = kFirst.m_uiNode;
            kIt.m_uiSlot = kFirst.m_uiSlot;
            kIt.m_uiCount = kFirst.m_uiCount;
        }
        return kIt;
    }

    Pool_005fddf0* m_pkPool;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
    unsigned int m_uiPoints;  // src: GUESS (confidence: low)
};

__forceinline Point_006075c0& Iterator_005fddf0::operator*() const
{
    return m_pkOwner->m_pkPool->m_pkNodes[m_uiNode].m_akPoints[m_uiSlot];
}

__forceinline void Iterator_005fddf0::operator++()
{
    ++m_uiSlot;
    if (m_uiSlot < m_uiCount)
        return;
    const Node_005fddf0* const pkNodes = m_pkOwner->m_pkPool->m_pkNodes;
    m_uiSlot = 0;
    const unsigned int uiNode = pkNodes[m_uiNode].m_uiNext;
    if (uiNode == INVALID_POSITION_005fddf0)
    {
        m_uiNode = uiNode;
        m_uiCount = 0;
    }
    else
    {
        m_uiNode = uiNode;
        m_uiCount = pkNodes[uiNode].m_uiCount;
    }
}

// src: GUESS (confidence: low)
class TableOwner_004dc4c0
{
public:
    // src: GUESS (confidence: low) [0x004dc630]
    void SetSlotFloat(const int& iSlot, const float& fValue);
};
// src: GUESS (confidence: low) [0x00b562f8]
extern TableOwner_004dc4c0 g_kObject_00b562f8;

// src: GUESS (confidence: low)
struct Vec3_00604980
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00604980() {}
    // src: GUESS (confidence: low)
    Vec3_00604980(const Vec3_00604980& o);

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct SortRecord_00604980
{
    int m_iId;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    Vec3_00604980 m_kA;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_fKey;  // src: GUESS (confidence: low)
};
// src: LIB [0x00607330]
template <> void std::_Sort<SortRecord_00604980*, int>(SortRecord_00604980*, SortRecord_00604980*, int);

// src: GUESS (confidence: low)
struct Style_006075c0
{
    char m_ac000[0x6f0];  // src: GUESS (confidence: low)
    int m_iSlot;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Drawer_006075c0
{
public:
    // src: GUESS (confidence: low) [0x006075c0]
    void DrawLoop(int iUnused, Style_006075c0* pkStyle, Owner_005fddf0* pkPoints);

private:
    // src: GUESS (confidence: low) [0x006059e0]
    void DrawPart(Style_006075c0* pkStyle, Point_006075c0* pkPoints, unsigned int uiBegin, unsigned int uiEnd,
                  unsigned int uiPoints);
};

void Drawer_006075c0::DrawLoop(int iUnused, Style_006075c0* pkStyle, Owner_005fddf0* pkPoints)
{
    unsigned int uiPoints = 0;
    const unsigned int uiSize = pkPoints->m_uiPoints + 62;
    Point_006075c0* pkLine = (Point_006075c0*)_alloca(uiSize * sizeof(Point_006075c0));
    const Iterator_005fddf0& kFrom = pkPoints->Begin();
    for (Iterator_005fddf0 it = kFrom; !it.IsEnd(); ++it)
    {
        pkLine[uiPoints] = *it;
        ++uiPoints;
    }
    pkLine[uiPoints] = pkLine[0];
    ++uiPoints;
    if (uiPoints < 4)
        return;
    const float fWidth = 0.05f;
    g_kObject_00b562f8.SetSlotFloat(pkStyle->m_iSlot, fWidth);
    for (unsigned int i = uiPoints; i < uiSize; ++i)
        pkLine[i - 1] = pkLine[i];
    SortRecord_00604980 akRecords[12];
    --uiPoints;
    std::_Sort(akRecords, akRecords, 0);
    DrawPart(pkStyle, pkLine, 0, uiPoints, uiPoints);
    DrawPart(pkStyle, pkLine, uiPoints - 2, 2, uiPoints);
}
