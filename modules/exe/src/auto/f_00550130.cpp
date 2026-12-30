// c5d-cflags: -/EHsc +/GS- -/GL -/arch:SSE2 +/arch:SSE

// Cuts an outline into triangles by clipping its ears, and puts the numbers of their corners in a list. Returns how many
// numbers it has added; if it gets stuck, *piLeft is how many corners were left.
#include <malloc.h>
#include <new>
// src: GUESS (confidence: low)
struct Vec2_00550130
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct Node_00550130 : Vec2_00550130
{
    // src: GUESS (confidence: low)
    int m_iPoint;
    // src: GUESS (confidence: low)
    Node_00550130* m_pkNext;
};
// src: GUESS (confidence: low)
struct Elem_0054eb80
{
    // src: GUESS (confidence: low)
    __forceinline Elem_0054eb80(int i) : m_i(i) {}
    // src: GUESS (confidence: low)
    int m_i;
};
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator;
    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low) [0x0054eb80]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const T& kElem)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new (&m_pData[m_uiCurrSize]) T(kElem);
        ++m_uiCurrSize;
    }
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_0054eb80, true, 44, 14> Numbers_00550130;
// src: GUESS (confidence: low)
template <class A, class B, class C> __forceinline float Cross_00550130(const A& a, const B& b, const C& c)
{
    return (c.y - a.y) * (b.x - a.x) - (c.x - a.x) * (b.y - a.y);
}
// src: GUESS (confidence: low)
template <class A, class B, class C> __forceinline bool IsTurn_00550130(const A& a, const B& b, const C& c)
{
    return Cross_00550130(a, b, c) < 0.0f ? true : false;
}
// src: GUESS (confidence: low)
template <class A, class B, class C> __forceinline int GetTurn_00550130(const A& a, const B& b, const C& c)
{
    return Cross_00550130(a, b, c) < 0.0f ? 1 : 0;
}
// src: GUESS (confidence: low)
__forceinline int GetTurnAt_00550130(const Vec2_00550130& a, const Vec2_00550130& b, const Vec2_00550130& c)
{
    const float fY = a.y;
    const float fX = a.x;
    float fCross = (b.x - fX) * (c.y - fY);
    fCross -= (c.x - fX) * (b.y - fY);
    return fCross < 0.0f ? 1 : 0;
}
// src: GUESS (confidence: low) [0x00550130]
unsigned int Triangulate_00550130(const Vec2_00550130* pkFirst, const Vec2_00550130* pkEnd, Numbers_00550130& kOut,
                                  int* piLeft);
// src: GUESS (confidence: low)
unsigned int Triangulate_00550130(const Vec2_00550130* pkFirst, const Vec2_00550130* pkEnd, Numbers_00550130& kOut,
                                  int* piLeft)
{
    *piLeft = 0;
    unsigned int uiPoints = 0;
    for (const Vec2_00550130* pk = pkFirst; pk != pkEnd; ++pk)
        ++uiPoints;
    Node_00550130* pkNodes = (Node_00550130*)_alloca(uiPoints * sizeof(Node_00550130));
    Node_00550130* pkLowest = pkNodes;
    unsigned int i = 0;
    for (const Vec2_00550130* pkPoint = pkFirst; pkPoint != pkEnd; ++pkPoint)
    {
        (Vec2_00550130&)pkNodes[i] = *pkPoint;
        pkNodes[i].m_iPoint = i;
        pkNodes[i].m_pkNext = &pkNodes[(i + 1) % uiPoints];
        pkLowest = pkLowest->y > pkNodes[i].y ? &pkNodes[i] : pkLowest;
        ++i;
    }
    const Node_00550130* pkBefore = pkLowest - 1;
    if (pkLowest == pkNodes)
        pkBefore = &pkNodes[uiPoints - 1];
    const bool bTurn = IsTurn_00550130(*pkBefore, *pkLowest, *pkLowest->m_pkNext);
    const unsigned int uiStart = kOut.m_uiCurrSize;
    Node_00550130* pkA = pkNodes;
    Node_00550130* pkB = pkNodes + 1;
    Node_00550130* pkC = pkNodes + 2;
    while (uiPoints >= 3)
    {
        int iTries = uiPoints;
        while ((unsigned char)GetTurn_00550130(*pkA, *pkB, *pkC) != (unsigned char)bTurn)
        {
            pkA = pkB;
            pkB = pkC;
            pkC = pkC->m_pkNext;
            if (--iTries == 0)
            {
                *piLeft = uiPoints;
                return kOut.m_uiCurrSize - uiStart;
            }
        }
        Node_00550130* pk = pkC->m_pkNext;
        while (pk != pkA)
        {
            const float fY = pk->y;
            const float fX = pk->x;
            const float fAB = (fY - pkA->y) * (pkB->x - pkA->x) - (fX - pkA->x) * (pkB->y - pkA->y);
            const float fBC = (fY - pkB->y) * (pkC->x - pkB->x) - (fX - pkB->x) * (pkC->y - pkB->y);
            const float fCA = (fY - pkC->y) * (pkA->x - pkC->x) - (fX - pkC->x) * (pkA->y - pkC->y);
            if (bTurn ? (fAB < 0.0f && fBC < 0.0f && fCA < 0.0f) : (fAB > 0.0f && fBC > 0.0f && fCA > 0.0f))
            {
                do
                {
                    pkA = pkB;
                    pkB = pkC;
                    pkC = pkC->m_pkNext;
                }
                while ((unsigned char)GetTurnAt_00550130(*pkA, *pkB, *pkC) != (unsigned char)bTurn);
                pk = pkC->m_pkNext;
            }
            else
                pk = pk->m_pkNext;
        }
        kOut.PushBack(*(const Elem_0054eb80*)&pkA->m_iPoint);
        kOut.PushBack(*(const Elem_0054eb80*)&pkB->m_iPoint);
        kOut.PushBack(*(const Elem_0054eb80*)&pkC->m_iPoint);
        pkA->m_pkNext = pkC;
        pkB = pkC;
        pkC = pkC->m_pkNext;
        --uiPoints;
    }
    return kOut.m_uiCurrSize - uiStart;
}
